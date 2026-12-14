#include "Game.hpp"
#include <SFML/Graphics.hpp>

//generado de coordenadas
Snake::Snake() :
gen(rd()),
disX (0, Config::grid_ancho - 1),
disY (0, Config::grid_alto - 1)
{
    reset();
}

//configuracion del reinicio de partida
void Snake::reset() {
    snake_.clear(); //borra la partida anterior
    const int startX = Config::grid_ancho / 2; //coordenada inicial en X
    const int startY = Config::grid_alto / 2; //coordenada inicial en Y

    snake_.push_back({startX, startY}); //cabeza
    snake_.push_back({startX - 1, startY}); //segmento 1
    snake_.push_back({startX - 2, startY}); //segmento 2

    dir = Direction::Right; //empieza mirando a la derecha
    nextdir = Direction::Right; //se mueve a la derecha
    gameOver = false;
    score = 0;
    spawnFood();

}

//limitacion de giro
void Snake::elegirDirection(Direction newDir) {
    switch (newDir) {
        case Direction::Up:
            if (dir != Direction::Down) nextdir = Direction::Up;
            break;
        case Direction::Down:
            if (dir != Direction::Up) nextdir = Direction::Down;
            break;
        case Direction::Right:
            if (dir != Direction::Left) nextdir = Direction::Right;
            break;
        case Direction::Left:
            if (dir != Direction::Right) nextdir = Direction::Left;
            break;

    }
}

void Snake::step() {
    if (gameOver){
        return; //congela el movimeinto si gameOver
    }

    dir = nextdir;
    pos newHead = snake_.front(); //cada que la snake come, genera una nueva cabeza colocada al comienzo

    switch (dir){
        case Direction::Up: newHead.y -= 1; break;
        case Direction::Down: newHead.y += 1; break;
        case Direction::Right: newHead.x += 1; break;
        case Direction::Left: newHead.x -= 1; break;
    }

    if (newHead.x < 0 || newHead.x >= Config::grid_ancho || newHead.y < 0 || newHead.y >= Config::grid_alto){
        gameOver = true;
        return;
    } //comprueba si la nueva cabeza se sale de los limites del grid

    for (const auto& segment : snake_){
        if (segment == newHead){ //si el cuerpo colisiona con la cabeza, termina el juego
            gameOver = true;
            return;
        }
    }

    snake_.push_front(newHead);

    if (newHead == food){
        score += Config::valorFood; //si la posicion de la cabeza coincide con la de la comida, se suman los puntos y se genera otra fruta
        spawnFood();
    } else {
        snake_.pop_back(); //si no come, se elimina el ultimo elemento y se agrega uno al frente
    }
}

void Snake::spawnFood(){ 
    bool onSnake = true;
    while (onSnake) {
        food = {disX(gen), disY(gen)};
        onSnake= false;
        for (const auto& segment : snake_){
            if (segment == food){
                onSnake = true;
                break;
            } //evita que la comida se genere encima del cuerpo
        }
    }
}

const std::deque<pos>& Snake::getSnake() const {
    return snake_;
}

pos Snake::getFood() const {
    return food;
}

bool Snake::isgameOver() const {
    return gameOver;
}

int Snake::getScore() const {
    return score;
}
