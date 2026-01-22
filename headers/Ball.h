#pragma once

#include "Player.h"
#include "Computer.h"

struct Computer;

struct Ball {
    float radius = 10;
    int speed = 2;
    int vx = speed;
    int vy = speed;
    int x=0;
    int y=0;

    bool checkUpDown();
    bool checkLeft();
    bool checkRight();
    bool checkPlayer(Player *p);
    bool checkComputer(Computer *c);
    void move();
    void reset();
};
