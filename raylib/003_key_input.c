#include "raylib.h"

int main() {
  int screenHeight = 500;
  int screenWidth = 800;

  InitWindow(screenWidth, screenHeight, "Using keys to move the ball");

  Vector2 ballPos = {screenWidth / 2.0f, screenHeight / 2.0f};
  SetTargetFPS(60);
  int ballRadius = 10;

  while (!WindowShouldClose()) {
    BeginDrawing();
    if (IsKeyDown(KEY_RIGHT))
      ballPos.x += 2.0f;

    if (IsKeyDown(KEY_LEFT))
      ballPos.x -= 2.0f;

    if (IsKeyDown(KEY_UP))
      ballPos.y -= 2.0f;

    if (IsKeyDown(KEY_DOWN))
      ballPos.y += 2.0f;

    ClearBackground(RAYWHITE);
    DrawCircleV(ballPos, ballRadius, GREEN);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
