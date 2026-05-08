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
        std::vector<Tower> towers;
        std::vector<Enemy> enemies;
        std::vector<Tower> active_towers;
        std::vector<Enemy> active_enemies;

    private:
        void handle_events();
        void update(float deltatime);
        void render();

    public : 
        Game();
        void spawn_tower();
        void run();
};

#endif