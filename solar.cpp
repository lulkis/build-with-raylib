#include "raylib.h"
#include <cmath>

struct astro {
    Vector2 pos;
    double rad;
    double size;
};

Vector2 updatePosition(astro& obj, int radius, Vector2 center, double speed);

int main(void)
{
    const int screenWidth = 900;
    const int screenHeight = 900;

    InitWindow(screenWidth, screenHeight, "solarsystem");

    int currentFps = 60;

    Vector2 sun = { screenWidth/2, screenHeight/2 };

    astro merkur;
    merkur.size = 4.4f;

    astro venus;
    venus.size = 12.1f;

    astro earth;
    earth.size = 12.7f;

    astro moon;
    moon.size = 5.0f;

    astro mars;
    mars.size = 6.7f;

    astro jupiter;
    jupiter.size = 24;

    astro saturn;
    saturn.size = 21;

    astro uranus;
    uranus.size = 18;

    astro neptun;
    neptun.size = 17;

    SetTargetFPS(currentFps);

    double rad = 0;
    double rad2 = 0;
    while (!WindowShouldClose()) {
        merkur.pos = updatePosition(merkur, 50, sun, 0.0000478);
        venus.pos = updatePosition(venus, 100, sun, 0.00003503);
        earth.pos = updatePosition(earth, 150, sun, 0.00002979);
        moon.pos = updatePosition(moon, 20, earth.pos, 0.0001);
        mars.pos = updatePosition(mars, 200, sun, 0.00002413);
        jupiter.pos = updatePosition(jupiter, 250, sun, 0.00001306);
        saturn.pos = updatePosition(saturn, 300, sun, 0.00000964);
        uranus.pos = updatePosition(uranus, 350, sun, 0.00000681);
        neptun.pos = updatePosition(neptun, 400, sun, 0.00000543);

        BeginDrawing();
            ClearBackground(BLACK);

            DrawCircleLinesV(sun, 50, DARKGRAY);
            DrawCircleLinesV(sun, 100, DARKGRAY);
            DrawCircleLinesV(sun, 150, DARKGRAY);
            DrawCircleLinesV(sun, 200, DARKGRAY);
            DrawCircleLinesV(sun, 250, DARKGRAY);
            DrawCircleLinesV(sun, 300, DARKGRAY);
            DrawCircleLinesV(sun, 350, DARKGRAY);
            DrawCircleLinesV(sun, 400, DARKGRAY);

            DrawCircleV(sun, 35.0f, YELLOW);
            DrawCircleV(merkur.pos, merkur.size, GREEN);
            DrawCircleV(venus.pos, venus.size, YELLOW);
            DrawCircleV(earth.pos, earth.size, BLUE);
            DrawCircleV(moon.pos, moon.size, GRAY);
            DrawCircleV(mars.pos, mars.size, RED);
            DrawCircleV(jupiter.pos, jupiter.size, GREEN);
            DrawCircleV(saturn.pos, saturn.size, ORANGE);
            DrawCircleV(uranus.pos, uranus.size, WHITE);
            DrawCircleV(neptun.pos, neptun.size, BLUE);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}

Vector2 updatePosition(astro& obj, int radius, Vector2 center, double speed) {
    obj.rad += speed;
    obj.rad = fmod(obj.rad, 360.0f);

    Vector2 newPos;
    newPos.x = ((std::cos(obj.rad * 180 / M_PI)) * radius) + center.x;
    newPos.y = ((std::sin(obj.rad * 180 / M_PI)) * radius) + center.y;
    return newPos;
}
