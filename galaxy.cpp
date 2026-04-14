#include "raylib.h"
#include <cmath>

void BetterEllipse(float angle, Vector2 position, float xRadius, float yRadius);

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 800;

    InitWindow(screenWidth, screenHeight, "Galaxy");

    while (!WindowShouldClose())
        {
            BeginDrawing();
            ClearBackground(BLACK);

            for(int i = 0; i < 180; i += 15){
                BetterEllipse((i+5), {400,400}, 200 - i, 190 - i);
            }

            EndDrawing();
        }

    CloseWindow();

    return 0;
}

void BetterEllipse(float angle, Vector2 position, float xRadius, float yRadius) {
    const int segments = 100;

    float rad = angle * M_PI / 180.0f;

    float c = cosf(rad);
    float s = sinf(rad);

    for (int i = 0; i < segments; i++) {
        float t1 = (float)i / segments * 2.0f * M_PI;
        float t2 = (float)(i + 1) / segments * 2.0f * M_PI;

        Vector2 p1 = { xRadius * cosf(t1), yRadius * sinf(t1) };
        Vector2 p2 = { xRadius * cosf(t2), yRadius * sinf(t2) };

        Vector2 r1 = {
            p1.x * c - p1.y * s,
            p1.x * s + p1.y * c
        };

        Vector2 r2 = {
            p2.x * c - p2.y * s,
            p2.x * s + p2.y * c
        };

        DrawLineV(
            { position.x + r1.x, position.y + r1.y },
            { position.x + r2.x, position.y + r2.y },
            WHITE
        );
    }
}
