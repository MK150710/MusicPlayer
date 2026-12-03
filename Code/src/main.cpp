#include <Arduino.h>
#include <SPI.h>
#include <SD.h>

#define SD_CS 5

void setup() {
    Serial.begin(115200);
    delay(1000);

    Serial.println("--- SD TEST ---");

    if (!SD.begin(SD_CS)) {
        Serial.println("SD FAILED");
        return;
    }

    Serial.println("SD SUCCESS!");
}

void loop() {
}