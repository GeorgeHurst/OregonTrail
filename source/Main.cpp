#include "raylib.h"  

int main()
{
    const int screenW = 400;
    const int screenH = 250;

    InitWindow(screenW, screenH, "Pawregon Trail!");

    Texture2D dog = LoadTexture("assets/dog.png");

    SetTargetFPS(165);

    while (!WindowShouldClose())
    {
        // Draw  
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Hello Chels", 40, 40, 25, BLACK);
        DrawTextureEx(dog, {300, 10}, 0.0f, 0.1, WHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}