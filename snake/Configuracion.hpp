#pragma once

#include <SFML/Graphics.hpp>

namespace Config {
    constexpr int tile_size = 25;
    constexpr int grid_ancho = 32;
    constexpr int grid_alto = 24;
    constexpr unsigned int window_ancho = tile_size * grid_ancho;
    constexpr unsigned int window_alto = tile_size * grid_alto;
    constexpr float movimiento = 0.1f;
    constexpr int valorFood = 10;

    inline const sf::Color color1(20, 20, 20);
    inline const sf::Color color2(45, 45, 45);
    inline const sf::Color comida(200, 0, 0);
    inline const sf::Color cabezaSnake(0, 220, 0);
    inline const sf::Color cuerpoSnake(0, 150, 0);
    inline const sf::Color muerteSnake(120, 120, 120);
}

//posicion
struct pos {
    int x;
    int y;

    bool operator == (const pos& other) const {
        return x == other.x && y == other.y;
    }
};

enum class Direction {Up, Down, Right, Left};
