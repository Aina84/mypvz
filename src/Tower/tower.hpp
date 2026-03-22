#ifndef TOWER_HPP
#define TOWER_HPP

#include "SFML/Graphics.hpp"
#include "vector"

class Projectile {
    private :
        sf::CircleShape balle;
        const float speed;
    public :
        Projectile();
        void setInitialPosition(sf::Vector2f position);
        void update(float n);
        void Draw(sf::RenderWindow& window);
};

class Tower {
    private :
        sf::Texture m_texture;
        sf::Sprite m_sprite;
        std::vector<Projectile> proj;
    public :
        Tower(float x, float y);
        Projectile P;
        void setPosition(sf::Vector2f position);
        void fire();
        void update(float n);
        void Draw(sf::RenderWindow& window);
};

#endif