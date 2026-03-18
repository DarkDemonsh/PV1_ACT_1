#include <iostream>
#include "raylib.h"
#include "PJ.h"
#pragma comment(linker, "/SUBSYSTEM:windows /ENTRY:mainCRTStartup")

const int x = 800;
const int y = 600;

int main()
{
    InitWindow(x, y, "Act1");
    SetTargetFPS(60);

    Texture2D bg = LoadTexture("assets/img/BG.png");

    PJ p("assets/img/dabi1.png", x / 2, y-120);

    while (!WindowShouldClose()) {
        p.Mov();

        BeginDrawing();
        ClearBackground(WHITE);
        DrawTexture(bg, 0, 0, WHITE);

        DrawText("Pulsa 'A' y 'D' para moverte de izquierda a Derecha", 0, 20, 28, WHITE);
        DrawText("Pulsa 'W' para Saltar", 0, 100, 28, WHITE);
        p.Draw();
        EndDrawing();
    }
    p.UnDraw();
    UnloadTexture(bg);
    return 0;
}

