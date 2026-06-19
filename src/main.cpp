#include "main.h"
#include "raylib.h"

#include <ctime>
#include <algorithm>
#include <string>

// Things that run at application start
void start() {

}

// Things that run every frame
void update(float deltaTime) {

}

// Things that run when the app closes
void cleanup() {

}

// The main function that inits raylib
int main() {
    // Sets the config for the window
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_MSAA_4X_HINT | FLAG_FULLSCREEN_MODE);

    // Creates the window
    InitWindow(0, 0, APP_NAME);

    // Start audio
    InitAudioDevice();

    // Sets the target for FPS
    SetTargetFPS(FPS_TARGET);

    // Runs the start functions
    start();

    // Runs the loop until program is told to close
    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_F11)) ToggleFullscreen(); // Toggle fullscreen mode
        if (IsKeyPressed(KEY_ESCAPE)) break; // Exit key

        // Start the frame drawing
        BeginDrawing();

        // Calls the update function with the time since last frame
        update(GetFrameTime());

        // Ends the drawing and displays
        EndDrawing();
    }

    // Calls the cleanup functions
    cleanup();

    // Closes the window
    CloseWindow();
}