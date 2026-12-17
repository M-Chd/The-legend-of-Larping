#include <cstdio>
#include <raylib.h>

#include "core/game.h"
#include "world/tile.h"

constexpr int targetFps = 60;

const int screenWidth = 800;
const int screenHeight = 600;

int main()
{

    InitWindow(screenWidth, screenHeight, "The Legend of Larping");
    SetTargetFPS(targetFps);

    tloz::Game game{};
    tloz::Tile tile = tloz::Tile(tloz::Tile::TileType::ground, tloz::Tile::TileTexture::none, { 100,50 });
    

    while (!WindowShouldClose())
    {
        float dt = GetFrameTime();
        BeginDrawing();
        ClearBackground(BLACK);

        if (IsKeyDown(KEY_RIGHT))
        {
            game.getPlayer()->move(100, 0, dt);
        }
        if (IsKeyDown(KEY_LEFT))
        {
            game.getPlayer()->move(-100, 0, dt);
        }
        if (IsKeyDown(KEY_UP))
        {
            game.getPlayer()->move(0, -100, dt);
        }
        if (IsKeyDown(KEY_DOWN))
        {
            game.getPlayer()->move(0, 100, dt);
        }

        game.update(dt);
        game.draw();
        tile.draw();



        EndDrawing();
    }

    CloseWindow();
    return 0;
}