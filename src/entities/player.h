#pragma once

#include <raylib.h>
#include <raymath.h>

using HitBox = Rectangle;

namespace tloz
{
    class Player
    {
    public:

        Player(){}
        Player(const Vector2& position) : m_position(position)
        {
            m_hit_box.width = 45;
            m_hit_box.height = 45;
            m_hit_box.x = m_position.x - m_hit_box.width /2 ;
            m_hit_box.y = m_position.y - m_hit_box.height / 2;
        }

        ~Player() = default;

        void draw() const;
        void move(float dx, float dy, float dt);
        
    public:
        Vector2 getPosition() const { return m_position; }
        int     getHealth() const { return m_health; }
        
        void    setPosition(Vector2 nPos) { m_position = nPos; }
        void    setHealth(int nHealth) { m_health = nHealth; }
    private:
        Vector2   m_position{};
        int       m_health{};
        HitBox    m_hit_box{};
    };
}
