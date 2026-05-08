#include "game.hpp"
#include "SFML/Graphics.hpp"
#include <SFML/Window/Event.hpp>
#include <iostream>
#include <random>
#include <optional>


Game::Game() 
    : Window(sf::VideoMode({800, 600}), "tower defense"),m_tower(100.f, 200.f)
{
    en.set_to_rand_pos();
}

void Game::spawn_tower(){
    if(sf::Mouse::isButtonPressed(sf::Mouse::Button::Left)){
        sf::Vector2f position = sf::Vector2f(sf::Mouse::getPosition(Window));
        Tower temp_tower = Tower(position.x,position.y);
        active_towers.push_back(temp_tower);
    }
}

void Game::update(float deltatime)
{
    sf::Clock clock;
    sf::Time interval = sf::seconds(5.f);
    en.update(deltatime);
    m_tower.update(deltatime);
    
    if(clock.getElapsedTime()>=interval){
        m_tower.fire();
        clock.restart();
    }

    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space)){
        m_tower.fire();
        for(Tower to : active_towers){
            to.update(deltatime);
            to.fire();
        }
    }

    // for(auto& en : active_enemies){
    //     en.update(deltatime);
    // }
}

void Game::render() {
    sf::Clock clock;
    sf::Time interval = sf::seconds(10.f);
    Window.clear();
    // if(clock.getElapsedTime()>=interval){
    //     Enemy temp = enemies.back();
    //     temp.set_to_rand_pos();
    //     active_enemies.push_back(temp);
    //     clock.restart();
    // }
    
    // for(auto& en : active_enemies){
    //     en.Draw(Window);
    // }
    m_tower.Draw(Window);
    en.Draw(Window);
    for(Tower to : active_towers){
        to.Draw(Window);
    }
    Window.display();
}

void Game::run()
{
    sf::Clock clock;

    while (Window.isOpen()) {
        handle_events();        

        spawn_tower();
        update(clock.restart().asSeconds());

        std::cout << enemies.size() << std::endl;
        render();
    }
}

void Game::handle_events() {
    sf::Event event;
    while (Window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) Window.close();
    }
}