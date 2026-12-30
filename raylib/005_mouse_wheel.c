#include "raylib.h"

int main() {
  int screenHeight = 500;
  int screenWidth = 800;

  InitWindow(screenWidth, screenHeight, "Mouse wheel");

  int posY = screenHeight / 2 - 40;
  const int posX = screenWidth / 2 - 40;
  int rectHeight = 80;
  int rectWidth = 80;
  int speed = 5;

  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    posY -= (int)GetMouseWheelMove() * speed;
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawRectangle(posX, posY, rectWidth, rectHeight, DARKPURPLE);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
