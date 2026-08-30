
#include <raylib.h>

int main(void) {
  InitWindow(800, 600, "raylib-base");
  SetTargetFPS(60);

  constexpr float s = 60.0f;
  Vector2 p = {200.0f, 150.0f};
  Vector2 v = {240.0f, 180.0f};

  while (!WindowShouldClose() && !IsKeyPressed(KEY_Q)) {
    const float dt = GetFrameTime();
    p.x += v.x * dt;
    p.y += v.y * dt;

    if (p.x <= 0.0f) {
      p.x = 0.0f;
      v.x = -v.x;
    } else if (p.x + s >= GetScreenWidth()) {
      p.x = GetScreenWidth() - s;
      v.x = -v.x;
    }

    if (p.y <= 0.0f) {
      p.y = 0.0f;
      v.y = -v.y;
    } else if (p.y + s >= GetScreenHeight()) {
      p.y = GetScreenHeight() - s;
      v.y = -v.y;
    }

    BeginDrawing();
    ClearBackground(BLACK);
    DrawRectangleV(p, {s, s}, RED);
    EndDrawing();
  }
  CloseWindow();
  return 0;
}
