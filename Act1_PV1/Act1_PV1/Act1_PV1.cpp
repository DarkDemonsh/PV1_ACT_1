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

    PJ p("assets/img/dabi1.png", x / 2, y-120);

    while (!WindowShouldClose()) {
        p.Mov();

        BeginDrawing();
        ClearBackground(WHITE);
        p.Draw();
        EndDrawing();
    }
    p.UnDraw();
    return 0;
}

