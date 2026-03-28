#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include "Talk.h"

using namespace std;

// Abstract base class
class Player {
public:
    virtual ~Player() {}

    virtual void play(const Talk& t, ostream& ost) const = 0;
};

// AudioPlayer
class AudioPlayer : public Player {
public:
    void play(const Talk& t, ostream& ost) const override;
};

// VideoPlayer
class VideoPlayer : public AudioPlayer {
public:
    void play(const Talk& t, ostream& ost) const override;
};

#endif