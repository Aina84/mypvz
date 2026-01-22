#include "game.hpp"
#include "SFML/Graphics.hpp"
#include <random>


Game::Game() 
    : Window(sf::VideoMode({800, 600}), "tower defense")
{
    en.set_to_rand_pos();
    Tower tower = Tower();
}

void Game::spawn_tower(){
    if(sf::Mouse::isButtonPressed(sf::Mouse::Button::Left)){
        sf::Vector2f position = sf::Vector2f(sf::Mouse::getPosition(Window));
        tower.setPosition(position);   
    }
}

void Game::update(float deltatime)
{
    en.update(deltatime);
    m_tower.update(deltatime);
    tower.update(deltatime);
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space)){
        m_tower.fire();
        tower.fire();
    }
}



void Game::render()
{
    Window.clear();
    m_tower.Draw(Window);
    en.Draw(Window);
    tower.Draw(Window);
    // for(auto& i : enemies){
    //     i.Draw(Window);
    // }
    Window.display();
}

void Game::run()
{
    sf::Clock clock;
    sf::Clock c2;
    sf::Time interv = sf::seconds(10.f);
    while (Window.isOpen()) {
        while (const std::optional event = Window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                Window.close();
        }
        // if(c2.getElapsedTime() >= interv){
        //     Enemy e = enemies.back();
        //     e.update(clock.restart().asSeconds());
        //     e.Draw(Window);
        //     c2.restart();
        // }
        spawn_tower();
        update(clock.restart().asSeconds());
        render();
    }
}