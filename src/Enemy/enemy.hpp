#ifndef ENEMY_HPP
#define ENEMY_HPP

#include <SFML/Graphics.hpp>

class Enemy {
    private :
        sf::Texture Texture;
        sf::Sprite Sprite;

    public :
        Enemy();
        void set_to_rand_pos();
        void update(float n);
        void Draw(sf::RenderWindow& window);
};

#endif