#include "songs.h"

void scanSongs() {

    File root = SD.open("/");

    if (!root) {
        return;
    }

    if (!root.isDirectory()) {
        return;
    }

    int count = 0;
    File file = root.openNextFile();

    while (file) {
        if (!file.isDirectory()) {
            String filename = file.name();
            filename.toLowerCase();
            if (filename.endsWith(".mp3")) {
                Serial.print("[SONG] ");
                Serial.println(file.name());
                count++;
            }
        }
        file.close();
        file = root.openNextFile();
    }

    Serial.print("Total MP3: ");
    Serial.println(count);

    root.close();
}