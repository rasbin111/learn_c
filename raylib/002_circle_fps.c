#include "raylib.h"

int main() {
  int screenHeight = 1000;
  int screenWidth = 1000;

  InitWindow(screenHeight, screenWidth, "FPS controlled speed");

  int currentFps = 60;
  Vector2 firstCircle = {0, (float)screenHeight / 3.0f};
  Vector2 secondCircle = {0, (float)screenHeight / 3.0f * 2.0f};

  const float speed = 10.0f;
  const float circleRadius = 32.0f;

  while (!WindowShouldClose()) {
    float mouseWheel = GetMouseWheelMove();
    if (mouseWheel != 0) {
      currentFps += (int)mouseWheel;

      if (currentFps < 0)
        currentFps = 0;
      SetTargetFPS(currentFps);
    }
    firstCircle.x += GetFrameTime() * 5.0f * speed;
    secondCircle.x += 0.01f * speed;

    if (firstCircle.x > screenWidth)
      firstCircle.x = 0;
    if (secondCircle.x > screenWidth)
      secondCircle.x = 0;
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawCircleV(firstCircle, circleRadius, RED);
    DrawCircleV(secondCircle, circleRadius, RED);
    DrawText(TextFormat("FPS: %i", currentFps), 100, 100, 32, GRAY);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
