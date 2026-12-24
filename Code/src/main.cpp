#include <Arduino.h>
#include <SPI.h>
#include <SD.h>
#include <Audio.h>
#include "songs.h"

#define SD_CS 5
#define I2S_BCLK 26
#define I2S_LRC 25
#define I2S_DOUT 22
#define POT_PIN     34

#define BUTTON_1    12
#define BUTTON_2    27
#define BUTTON_3    32


Audio audio;

int volPrev = 5;
int potVal;
int vol;
int songNum = 0;
bool songOver = false;

void audio_eof_mp3(const char *info) {
    songOver = true;
}

void setup() {

    Serial.begin(115200);
    delay(500);

    if (!SD.begin(SD_CS)) {
        return;
    }

    pinMode(BUTTON_1, INPUT_PULLUP);
    pinMode(BUTTON_2, INPUT_PULLUP);
    pinMode(BUTTON_3, INPUT_PULLUP);

    scanSongs();
    analogSetPinAttenuation(POT_PIN, ADC_11db);

    audio.setPinout(I2S_BCLK, I2S_LRC, I2S_DOUT);
    audio.setVolume(5);

    if (songs.empty()) {
        return;
    }
    audio.connecttoFS(SD, songs[songNum].c_str());
}

void loop() {
    audio.loop();

    potVal = analogRead(POT_PIN);
    vol = map(potVal, 0, 4095, 0, 21);
    if (vol != volPrev){
        audio.setVolume(vol);
        volPrev = vol;
    }

    
    if (digitalRead(BUTTON_1) == LOW) {
        audio.connecttoFS(SD, songs[songNum].c_str());
        delay(250);
    }
    
    if (digitalRead(BUTTON_2) == LOW) {
        audio.pauseResume();
        delay(150);
    }
    
    if (digitalRead(BUTTON_3) == LOW) {
        songNum ++;
        if (songNum >= songs.size()) {
            songNum = 0;
        }
        audio.connecttoFS(SD, songs[songNum].c_str());
        delay(250);
    }

    if (songOver == true) {
        songOver = false;
        songNum ++;
        if (songNum >= songs.size()) {
            songNum = 0;
        }

        audio.connecttoFS(SD, songs[songNum].c_str());
    }
}
