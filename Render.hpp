#pragma once
#include "Game.hpp"


class Renderer {
    public:
        Renderer();
        void render(sf::RenderWindow& window, const Snake& game);

    private:
    sf::RectangleShape tileShape;
    sf::RectangleShape cellShape;
    sf::CircleShape foodShape;

    sf::Color color1;
    sf::Color color2;
    sf::Color foodcolor;
    sf::Color headcolor;
    sf::Color bodycolor;
    sf::Color deadcolor;
};