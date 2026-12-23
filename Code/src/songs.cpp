#include "songs.h"
#include <SD.h>

std::vector<String> songs;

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
                songs.push_back(file.name());
                count++;
            }
        }
        file.close();
        file = root.openNextFile();
    }

    Serial.print("Total MP3: ");
    Serial.println(count);

    root.close();

    std::random_device rd;     // AI help here :)
    std::mt19937 rng(rd());    // AI help here :)

    std::shuffle(songs.begin(), songs.end(), rng);
}