#include "raylib.h"
#include "code/Ball.cpp"
#include "code/Computer.cpp"
#include "code/Player.cpp"
#include "headers/Const.h"

struct Game {
    Ball b;
    Player p;
    Computer c;

    Game() {
        p.reset();
        c.reset();
        b.reset();
    }

    void update() {
        p.input();
        c.input(&b);
        for (int i = 0; i < 1; ++i) {
            if (b.checkUpDown())break;
            if (b.checkPlayer(&p))break;
            if (b.checkComputer(&c))break;
            if (b.checkLeft()) {
                p.points++;
                b.reset();
                b.speed++;
                break;
            }
            if (b.checkRight()) {
                c.points++;
                b.reset();
                b.speed++;
                break;
            }
        }
        b.move();
    }

    void drawGameObjects() {
        DrawRectangle(p.x - padWidth / 2, p.y - padHeight / 2, padWidth, padHeight, BLUE);
        DrawRectangle(c.x - padWidth / 2, c.y - padHeight / 2, padWidth, padHeight, BLUE);
        DrawCircle(b.x, b.y, b.radius, RED);
    }

    void drawInterface() {
        DrawText(TextFormat("%02i", p.points), sx / 2 - 100, 20, 50, WHITE);
        DrawText(TextFormat("%02i", c.points), sx / 2 + 40, 20, 50, WHITE);

        DrawRectangle(0, 0, sx, 10, WHITE);
        DrawRectangle(0, sy - 10, sx, 10, WHITE);

        DrawRectangle(0, 0, 10, sy, WHITE);
        DrawRectangle(sx - 10, 0, 10, sy, WHITE);

        DrawRectangle(sx / 2 - 5, 0, 10, sy, WHITE);
    }

    void draw() {
        drawInterface();
        drawGameObjects();
    }
};

int main() {
    Game g;
    InitWindow(sx, sy, "Pong");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {
        g.update();
        BeginDrawing();
        g.draw();
        ClearBackground(BLACK);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}