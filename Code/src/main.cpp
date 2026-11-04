#include <Arduino.h>

void setup()
{
    Serial.begin(115200);
    delay(1000);
    Serial.println("ESP32 initialized successfully!");
}

void loop()
{
    Serial.println("Hello from PlatformIO!");
    delay(1000);
}