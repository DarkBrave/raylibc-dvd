#include <stdio.h>
#include "raylib.h"

int main() {
    printf("DVD App");
    InitWindow(900, 600, "DVD");

    int current_hue = 0;

    Texture2D const texture = LoadTexture("assets/dvd.png");
    Rectangle const dvd_source = {0,0,(float)texture.width,(float)texture.height};

    float x_pos = 450;
    float y_pos = 300;
    float const x_size = 150;
    float const y_size = 80;
    float velocity_x = 600;
    float velocity_y = 300;

    while (!WindowShouldClose()) {
        const float dt = GetFrameTime();
        const float screen_width = (float)GetScreenWidth();
        const float screen_height = (float)GetScreenHeight();

        x_pos += velocity_x * dt;
        y_pos += velocity_y * dt;

        if (x_pos <= 0) {
            x_pos = 0;
            velocity_x = -velocity_x;
            current_hue = (current_hue + 30) % 360;
        }
        if (x_pos >= screen_width - x_size) {
            x_pos = screen_width - x_size;
            velocity_x = -velocity_x;
            current_hue = (current_hue + 30) % 360;
        }
        if (y_pos <= 0) {
            y_pos = 0;
            velocity_y = -velocity_y;
            current_hue = (current_hue + 30) % 360;
        }
        if (y_pos >= screen_height - y_size) {
            y_pos = screen_height - y_size;
            velocity_y = -velocity_y;
            current_hue = (current_hue + 30) % 360;
        }

        BeginDrawing();
        ClearBackground(BLACK);
        Rectangle dvd_logo = {x_pos, y_pos, x_size, y_size};
        Color current_color = ColorFromHSV((float)current_hue, 1, 1);
        DrawTexturePro(texture, dvd_source, dvd_logo, (Vector2){0,0}, 0.0, current_color);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
