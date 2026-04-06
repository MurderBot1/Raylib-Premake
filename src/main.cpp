#include "main.h"
#include "raylib.h"
#include "time_helpers.h"

#include <ctime>
#include <algorithm>

void start() {

}

void update(float deltaTime) {

}

int main() {
    std::srand(std::time(nullptr));
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_MSAA_4X_HINT | FLAG_FULLSCREEN_MODE);
    InitWindow(0, 0, "raylib fullscreen");

    SetTargetFPS(60);

    start();

    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_F11)) ToggleFullscreen();
        if (IsKeyPressed(KEY_ESCAPE)) break;

        BeginDrawing();

        update(Time::DeltaTime());

        EndDrawing();
    }

    CloseWindow();
}