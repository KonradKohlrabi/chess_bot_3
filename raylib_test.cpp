#include "raylib.h"

int main()
{
    InitWindow(800, 450, "Raylib Test");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Raylib works!", 300, 210, 30, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
