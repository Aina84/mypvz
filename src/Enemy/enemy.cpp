#include "enemy.hpp"
#include "SFML/Graphics.hpp"
#include <iostream>
#include <random>

Enemy::Enemy() 
: Texture()
, Sprite() {
    if (!Texture.loadFromFile("assets/enemy.png")) {
        std::cout << "Failed to load texture" << std::endl;
    }

    Sprite.setTexture(Texture);
    set_to_rand_pos();
}

void Enemy::set_to_rand_pos(){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> posY(0,600);
    int y = posY(gen);
    Sprite.setPosition(sf::Vector2f(500.f, y));
}

void Enemy::update(float n) {
    Sprite.move(sf::Vector2f(-n*25,0));
}

void Enemy::Draw(sf::RenderWindow& window) {
    window.draw(Sprite);
}