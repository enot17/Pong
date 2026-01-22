

#include "../headers/Const.h"
#include "../headers/Ball.h"
#include "../headers/Computer.h"

void Computer::reset() {
    x = sx - line - padWidth;
    y = sy / 2;
}
void Computer::input(Ball *b) {
    y=b->y;
    if (y < 0 + line + padHeight / 2) {
        y = 0 + line + padHeight / 2;
    }
    if (y > sy - line - padHeight / 2) {
        y = sy - line - padHeight / 2;
    }
}





