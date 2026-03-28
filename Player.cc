#include "Player.h"
#include <fstream>

// -------- AudioPlayer --------

void AudioPlayer::play(const Talk& t, ostream& ost) const {
    ost << t.getAudio() << endl;
}

// -------- VideoPlayer --------

void VideoPlayer::play(const Talk& t, ostream& ost) const {
    // First play audio (reuse AudioPlayer behavior)
    ost << t.getAudio() << endl;

    // Then display video file content
    ifstream file(t.getVideoFile());

    if (!file.is_open()) {
        ost << "Error opening video file" << endl;
        return;
    }

    string line;
    while (getline(file, line)) {
        ost << line << endl;
    }

    file.close();
}