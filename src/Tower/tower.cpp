#include "tower.hpp"
#include "SFML/Graphics.hpp"
#include <iostream>
#include "../Enemy/enemy.hpp"
// Projectile Implementation
Projectile::Projectile() : speed(500.f) {
    balle.setRadius(5.f);
    balle.setFillColor(sf::Color::Red);
}

void Projectile::setInitialPosition(sf::Vector2f position) {
    balle.setPosition(position);
}

void Projectile::update(float n) {
    balle.move(sf::Vector2f(n * speed, 0));
    balle.setPosition(balle.getPosition());
}

void Projectile::Draw(sf::RenderWindow& window) {
    window.draw(balle);
}

// Tower Implementation
Tower::Tower() : m_texture("assets/tower.png"), m_sprite(m_texture) {
    if (!m_texture.loadFromFile("assets/tower.png")) {
        std::cout << "Failed to load texture" << std::endl;
    }
    setupSprite();
}

void Tower::setupSprite() {
    m_sprite.setPosition(sf::Vector2f(0, 100.f));
}

void Tower::setPosition(sf::Vector2f position) {
    this->m_sprite.setPosition(position);
}

void Tower::fire(){
    proj.push_back(Projectile());
    for(auto& i : proj) {
        i.setInitialPosition({this->m_sprite.getPosition().x+30,this->m_sprite.getPosition().y+20});
    }
}

void Tower::update(float n) {
    m_sprite.move(sf::Vector2f(n * 10, 0));
    for(auto& i : proj){
        if(int(n)%5==0){
            i.update(n);
        }
    }
}

void Tower::Draw(sf::RenderWindow& window) {
    window.draw(m_sprite);
    for(auto& i : proj){
        i.Draw(window);
    }
}