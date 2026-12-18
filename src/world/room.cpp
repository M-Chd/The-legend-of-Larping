#include "room.h"

namespace tloz
{
	void Room::load(const std::array<std::string_view, ROOM_HEIGHT>& data)
	{
		for (int y = 0; y < ROOM_HEIGHT; y++)
		{
			assert(data[y].size() != ROOM_LENGTH);

			for (int x = 0; x < ROOM_LENGTH; x++)
			{
				switch (data[y][x])
				{
				case 'W':
					m_tiles[y * ROOM_LENGTH + x] = Tile(
						TileType::wall,
						TileTexture::none
					);
					break;
				case 'w':
					m_tiles[y * ROOM_LENGTH + x] = Tile(
						TileType::water,
						TileTexture::none
					);
					break;
				case '.':
					m_tiles[y * ROOM_LENGTH + x] = Tile(
						TileType::ground,
						TileTexture::none
					);
					break;
				case ' ':
					m_tiles[y * ROOM_LENGTH + x] = Tile(
						TileType::air,
						TileTexture::none
					);
					break;
				default:
					m_tiles[y * ROOM_LENGTH + x] = Tile(
						TileType::none,
						TileTexture::none
					);
				};
			}
		}
	}

	void Room::draw()
	{
		if (!m_tiles.empty())
		{
			for (size_t i = 0; i < m_tiles.size(); i++)
			{
				int col = i % 16;
				int lg = i / 16;
				int y = col * TILE_SIZE;
				int x = lg * TILE_SIZE;

				m_tiles[i].draw({ (float)x,(float)y });
			}
		}
	}
}