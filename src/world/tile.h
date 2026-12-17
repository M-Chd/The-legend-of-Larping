#pragma once

#include <raylib.h>

namespace tloz
{
	constexpr int TILE_SIZE = 50; // 50 pixels

	struct Tile
	{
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

		TileType	tile_type{TileType::none};
		TileTexture tile_texture{ TileTexture::none };
		Vector2		pos{};
		int			size{TILE_SIZE};
		bool		is_walkable{ true };

		void draw() const;

		Tile(TileType type, TileTexture texture, Vector2 pos) :
			tile_type(type), tile_texture(texture), pos(pos)
		{
			switch (type)
			{
			case TileType::wall:
				this->is_walkable = false;
				break;
			case TileType::water:
				this->is_walkable = false;
				break;
			case TileType::ground:
				this->is_walkable = true;
				break;
			case TileType::air:
				this->is_walkable = true;
				break;
			default:
				this->is_walkable = false;
				break;
			}
		}

	};

	void Tile::draw() const
	{
		switch (this->tile_type)
		{
		case TileType::wall:
			DrawRectangleLines((int)pos.x, (int)pos.y, size, size, BROWN);
			break;
		case TileType::water:
			DrawRectangleLines((int)pos.x, (int)pos.y, size, size, BLUE);
			break;
		case TileType::ground:
			DrawRectangleLines((int)pos.x, (int)pos.y, size, size, WHITE);
			break;
		case TileType::air:
			DrawRectangleLines((int)pos.x, (int)pos.y, size, size, GRAY);
			break;
		default:
			DrawRectangleLines((int)pos.x, (int)pos.y, size, size, GRAY);
			break;
		};
	}
}