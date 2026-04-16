#include "raylib.h"
#include <cstdlib>
#include <ctime>

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "Pong");

    int currentFps = 60;

    Vector2 deltaCircle = { 400, 225 };

    const float speed = 10.0f;
    const float circleRadius = 15.0f;

    SetTargetFPS(currentFps);

    Vector2 player1 = { 20, 225 };
    Vector2 player2 = { 765, 225 };

    int ballSpeed = 3;
    int playerSpeed = 5;

    int x_acc = 0;
    int y_acc = 0;

    Vector2 playerHight = {15, 50};

    bool gameRunnign = false;
    while (!WindowShouldClose())
    {
        srand(time(0));
        if ((deltaCircle.x + circleRadius >= 765 && deltaCircle.x + circleRadius <= 780)
            && (deltaCircle.y >= player2.y && deltaCircle.y <= player2.y + 50)) {
            x_acc = -ballSpeed;
        }

        if ((deltaCircle.x - circleRadius <= 35 && deltaCircle.x - circleRadius >= 20)
            && (deltaCircle.y >= player1.y && deltaCircle.y <= player1.y + 50)) {
            x_acc = ballSpeed;
        }

        if (deltaCircle.y + circleRadius > screenHeight) y_acc = -ballSpeed;
        if (deltaCircle.y - circleRadius < 0) y_acc = ballSpeed;

        deltaCircle.x += x_acc;
        deltaCircle.y += y_acc;

        if (IsKeyDown(KEY_DOWN)) {
            player2.y += playerSpeed;
        } else if (IsKeyDown(KEY_UP)) {
            player2.y -= playerSpeed;
        }

        if (IsKeyDown(KEY_S)) {
            player1.y += playerSpeed;
        } else if (IsKeyDown(KEY_W)) {
            player1.y -= playerSpeed;
        }

        if (IsKeyPressed(KEY_SPACE) && gameRunnign == false){
            int rando1 = rand() % 2;
            if(rando1 == 1){
                x_acc = ballSpeed;
            } else {
                x_acc = -ballSpeed;
            }

            int rando2 = rand() % 2;
            if(rando1 == 1){
                y_acc = ballSpeed;
            } else {
                y_acc = -ballSpeed;
            }

            gameRunnign = true;
        }

        if(deltaCircle.x <= -50 || deltaCircle.x >= screenWidth + 50) {
            x_acc = 0;
            y_acc = 0;
            deltaCircle = { 400, 225 };
            gameRunnign = false;
        }

        BeginDrawing();
            ClearBackground(BLACK);
            DrawCircleV(deltaCircle, circleRadius, WHITE);

            DrawRectangleV(player1, playerHight, WHITE);
            DrawRectangleV(player2, playerHight, WHITE);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}
