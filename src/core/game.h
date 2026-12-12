#pragma once

#include "entities/player.h"

namespace tloz
{
	class Game
	{
	public:

		Game(){
			m_link = new Player({ 800.0f / 2, 600.0f / 2 });
		}

		~Game()
		{
			delete m_link;
		}

		void update(float);
		void draw();

		Player* getPlayer() { return m_link; }

	private:
		Player* m_link;
	};
}