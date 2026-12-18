#pragma once

#include <raylib.h>

namespace tloz
{
	constexpr int TILE_SIZE = 48; // 48 pixels (768 / 16)

	enum class TileType
	{
		none,
		air,
		wall,
		water,
		ground
	};

	enum class TileTexture
	{
		//textures
		none,
	};

	struct Tile
	{

		Tile() {};
		Tile(TileType type, TileTexture texture) :
			tile_type(type), tile_texture(texture){}

		void draw(Vector2) const;
		bool isWalkable();

		TileType	tile_type{TileType::none};
		TileTexture tile_texture{ TileTexture::none };
	};
}