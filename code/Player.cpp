
#include "raylib.h"
#include "../headers/Const.h"
#include "../headers/Player.h"


void Player::reset() {
    x = line + padWidth;
    y = sy / 2;
}

void Player::input() {
    if (IsKeyDown(KEY_W)) y -= speed;
    if (IsKeyDown(KEY_S)) y += speed;
    if (y < 0 + line + padHeight / 2) {
        y = 0 + line + padHeight / 2;
    }
    if (y > sy - line - padHeight / 2) {
        y = sy - line - padHeight / 2;
    }
}
