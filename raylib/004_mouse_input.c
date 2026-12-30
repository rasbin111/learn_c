#include "raylib.h"

int main() {
  int screenHeight = 500;
  int screenWidth = 800;

  InitWindow(screenWidth, screenHeight, "Using mouse to move the ball");

  Vector2 circlePos = {-100.0f, -100.0f};
  Color c = DARKBLUE;

  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    circlePos = GetMousePosition();

    if (IsKeyDown(KEY_H)) {
      if (IsCursorHidden())
        ShowCursor();
      else
        HideCursor();
    }

    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
      c = RED;
    else if (IsMouseButtonPressed(MOUSE_BUTTON_MIDDLE))
      c = DARKGREEN;
    else if (IsMouseButtonPressed(MOUSE_BUTTON_RIGHT))
      c = DARKBLUE;

    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawCircleV(circlePos, 30, c);

    EndDrawing();
  }

  CloseWindow();

  return 0;
}
