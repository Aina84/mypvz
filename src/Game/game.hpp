#ifndef GAME_HPP
#define GAME_HPP
#include "../Tower/tower.hpp"
#include "../Enemy/enemy.hpp"
#include "SFML/Graphics.hpp"
#include <vector>

class Game {
    private :
        sf::RenderWindow Window;
        Tower m_tower;
        Enemy en;
        Tower tower;
        std::vector<Tower> towers;
        std::vector<Enemy> enemies;
        void update(float deltatime);
        void render();
    public : 
        Game();
        void spawn_tower();
        void spawn_enemies();
        void run();
};

#endif