#include "raylib.h"

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "raylib [core] example - delta time");

    int currentFps = 60;

    Vector2 deltaCircle = { 100, 100 };

    const float speed = 10.0f;
    const float circleRadius = 32.0f;

    SetTargetFPS(currentFps);

    int x_acc = 1;
    int y_acc = 1;

    // Main game loop
    while (!WindowShouldClose()) // Detect window close button or ESC key
    {
        if (deltaCircle.x + circleRadius > screenWidth) x_acc = -1;
        if (deltaCircle.y + circleRadius > screenHeight) y_acc = -1;

        if (deltaCircle.x - circleRadius < 0) x_acc = 1;
        if (deltaCircle.y - circleRadius < 0) y_acc = 1;

        deltaCircle.x += x_acc;
        deltaCircle.y += y_acc;

        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawCircleV(deltaCircle, circleRadius, RED);
        EndDrawing();
    }

    CloseWindow();        // Close window and OpenGL context

    return 0;
}
