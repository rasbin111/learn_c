#include "raylib.h"

#define MAX_NUM_STRINGS 20

int main() {
  int screenWidth = 800;
  int screenHeight = 500;

  InitWindow(screenWidth, screenHeight, "Input gestures");

  Rectangle touchArea = {200, 10, screenWidth - 210.0f, screenHeight - 20.0f};

  Vector2 touchPosition = {0, 0};

  int gesturesCount = 0;

  char gestureStrings[MAX_NUM_STRINGS][32];

  const int line_height = 20;

  int currentGesture = GESTURE_NONE;
  int lastGesture = GESTURE_NONE;

  SetTargetFPS(60);

  while (!WindowShouldClose()) {

    lastGesture = currentGesture;
    currentGesture = GetGestureDetected();
    touchPosition = GetTouchPosition(0);

    if (CheckCollisionPointRec(touchPosition, touchArea)) {
      if (lastGesture != currentGesture) {
        switch (currentGesture) {
        case GESTURE_TAP:
          TextCopy(gestureStrings[gesturesCount], "GESTURE TAP");
          break;
        case GESTURE_HOLD:
          TextCopy(gestureStrings[gesturesCount], "GESTURE HOLD");
          break;
        case GESTURE_DOUBLETAP:
          TextCopy(gestureStrings[gesturesCount], "GESTURE DOUBLE TAP");
          break;
        default:
          break;
        }
        gesturesCount++;
      }
    }

    if (gesturesCount > MAX_NUM_STRINGS) {
      for (int i = 0; i < MAX_NUM_STRINGS; i++) {
        TextCopy(gestureStrings[i], "\0");
      }
      gesturesCount = 0;
    }
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawRectangleRec(touchArea, VIOLET);

    for (int i = 0; i < gesturesCount; i++) {
      DrawText(gestureStrings[i], 10, 10 + (i * line_height), 20, GREEN);
    }

    if (currentGesture != GESTURE_NONE) {
      DrawCircleV(touchPosition, 20, RED);
    }

    EndDrawing();
  }

  CloseWindow();

  return 0;
}
