#include "raylib.h"

int main() {
  const int screen_height = 800;
  const int screen_width = screen_height * 16 / 9;

  InitWindow(screen_width, screen_height, "Learning raylib");

  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText("On the way to raylib", 400, 400, 24, GRAY);
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
