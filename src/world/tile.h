#pragma once

#include <raylib.h>

namespace tloz
{
	constexpr int TILE_SIZE = 50; // 50 pixels (800 / 16)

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

	void Tile::draw(Vector2 pos) const
	{
		switch (this->tile_type)
		{
		case TileType::wall:
			DrawRectangleLines((int)pos.x, (int)pos.y, TILE_SIZE, TILE_SIZE, BROWN);
			break;
		case TileType::water:
			DrawRectangleLines((int)pos.x, (int)pos.y, TILE_SIZE, TILE_SIZE, BLUE);
			break;
		case TileType::ground:
			DrawRectangleLines((int)pos.x, (int)pos.y, TILE_SIZE, TILE_SIZE, WHITE);
			break;
		case TileType::air:
			DrawRectangleLines((int)pos.x, (int)pos.y, TILE_SIZE, TILE_SIZE, GRAY);
			break;
		default:
			DrawRectangleLines((int)pos.x, (int)pos.y, TILE_SIZE, TILE_SIZE, GRAY);
			break;
		};
	}

	bool Tile::isWalkable()
	{
		switch (tile_type)
			{
			case TileType::wall:	return false;
			case TileType::water:	return false;
			case TileType::ground:	return true;
			case TileType::air:		return true;
			default:				return false;
			}
	}
}