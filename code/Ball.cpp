
#include "../headers/Const.h"
#include "../headers/Player.h"
#include "../headers/Computer.h"
#include "../headers/Ball.h"

bool Ball::checkUpDown() {
    if (y <= line + radius || y >= sy - line - radius) {
        vy *= -1;
        return true;
    }
    return false;
}

bool Ball::checkLeft() {
    return x - radius <= 0 + line;
}

bool Ball::checkRight() {
    return x >= sx - line - radius;
}

bool Ball::checkPlayer(Player *p) {
    if (x - radius <= p->x + padWidth / 2) {
        if (y + radius > p->y - padHeight && y - radius <= p->y + padHeight) {
            vx *= -1;
        }
    }
    return false;
}

bool Ball::checkComputer(Computer *c) {
    if (x + radius >= c->x - padWidth / 2) {
        if (y + radius > c->y - padHeight && y - radius <= c->y + padHeight) {
            vx *= -1;
        }
    }
    return false;
}

void Ball::move() {
    x += vx * speed;
    y += vy * speed;
}

void Ball::reset() {
    vx *= 1;
    x = sx / 2;
    y = sy / 2;
}
