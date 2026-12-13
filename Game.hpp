#pragma once
#include "Configuracion.hpp"
#include <deque>
#include <random>


class Snake {
    public:
        Snake();

        void reset();
        void elegirDirection(Direction newDir);
        void step();

        const std::deque<pos>& getSnake() const;
        pos getFood() const;
        bool isgameOver() const;
        int getScore() const;

    private:
        void spawnFood();

        //generador aleatoriedad
        std::random_device rd;
        std::mt19937 gen;
        std::uniform_int_distribution<int> disX;
        std::uniform_int_distribution<int> disY;

        //condiciones iniciales
        std::deque<pos> snake_;
        Direction dir = Direction::Right;
        Direction nextdir = Direction::Right;
        pos food {0, 0};
        bool gameOver = false;
        int score = 0;

};