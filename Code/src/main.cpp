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

Audio audio;

int volPrev = 5;
int potVal;
int vol;

void setup() {
    Serial.begin(115200);
    delay(500);

    Serial.println("Starting SD...");

    if (!SD.begin(SD_CS)) {
        Serial.println("SD INITIALIZATION FAILED!");
        return;
    }

    Serial.println("SD INITIALIZED!");

    scanSongs();

    Serial.println("SCAN COMPLETE!");

    analogSetPinAttenuation(POT_PIN, ADC_11db);

    audio.setPinout(I2S_BCLK, I2S_LRC, I2S_DOUT);
    audio.setVolume(5);
    audio.connecttoFS(SD, "/test.mp3");
}

void loop() {
    potVal = analogRead(POT_PIN);
    vol = map(potVal, 0, 4095, 0, 21);
    if (vol != volPrev){
        audio.setVolume(vol);
        volPrev = vol;
    }

    audio.loop();
    delay(50);
}
