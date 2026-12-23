#include <Arduino.h>
#include <SPI.h>
#include <SD.h>
#include <Audio.h>

#define SD_CS 5
#define I2S_BCLK 26
#define I2S_LRC 25
#define I2S_DOUT 22

Audio audio;

void setup() {
    Serial.begin(115200);

    if (!SD.begin(SD_CS)) {
        return;
    }

    audio.setPinout(I2S_BCLK, I2S_LRC, I2S_DOUT);
    audio.setVolume(5);
    audio.connecttoFS(SD, "/test.mp3");
}

void loop() {
    audio.loop();
}
