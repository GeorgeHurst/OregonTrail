#include "raylib.h"  

int main()
{
    const int screenW = 400;
    const int screenH = 250;

    InitWindow(screenW, screenH, "Oregon Trail!");

    SetTargetFPS(165);

    while (!WindowShouldClose())
    {
        // Draw  
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Hello Chels", 40, 40, 25, BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}