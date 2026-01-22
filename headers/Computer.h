#pragma once

#include "Ball.h"

struct Ball;

struct Computer {
    int speed = 2;
    int points = 0;
    int x = 0;
    int y = 0;

    void reset();

    void input(Ball *b);

    void think();
};
