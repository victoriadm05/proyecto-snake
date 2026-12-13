#include "Render.hpp"
#include "Game.hpp"
#include <SFML/Graphics.hpp>
#include <optional>
#include <string>

namespace {
    void uptadeWindowTitle(sf::RenderWindow& window, const Snake& game ){
        if (game.isgameOver()){
            window.setTitle ("Game Over | Puntos: " + std::to_string(game.getScore()) + " | Presiona ENTER para reiniciar");
        } else {
            window.setTitle("Snake | Puntos: " + std::to_string(game.getScore()));
        }
    }
}


int main(){

    sf::RenderWindow window (sf::VideoMode({Config::window_ancho, Config::window_alto}), "Snake");
    window.setFramerateLimit(60);
    window.setPosition({10, 50});

    Snake game;
    Renderer rendeder;
    uptadeWindowTitle(window, game);

    sf::Clock movClock;

    while (window.isOpen()) {
        while (const std::optional event = window.pollEvent()){
            if (event->is<sf::Event::Closed>()){
                window.close();
            } else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>()){
                switch (keyPressed->code) {
                    case sf::Keyboard::Key::Up:
                    case sf::Keyboard::Key::W:
                        game.elegirDirection(Direction::Up);
                        break;
                    case sf::Keyboard::Key::Down:
                    case sf::Keyboard::Key::S:
                        game.elegirDirection(Direction::Down);
                        break;
                    case sf::Keyboard::Key::Right:
                    case sf::Keyboard::Key::D:
                        game.elegirDirection(Direction::Right);
                        break;
                    case sf::Keyboard::Key::Left:
                    case sf::Keyboard::Key::A:
                        game.elegirDirection(Direction::Left);
                        break;
                    case sf::Keyboard::Key::Enter:
                    if(game.isgameOver()){
                        game.reset();
                        uptadeWindowTitle(window, game);
                    } break;
                    case sf::Keyboard::Key::Escape:
                    window.close();
                    break;
                    default: break;


                }
            }
        }

        if (!game.isgameOver() && movClock.getElapsedTime().asSeconds()>= Config::movimiento){
            movClock.restart();
            const int prevScore = game.getScore();
            const bool wasGameOver = game.isgameOver();

            game.step();

            if (game.getScore() != prevScore || game.isgameOver() != wasGameOver){
                uptadeWindowTitle(window, game);
            }
        }

        rendeder.render(window, game);

    }

    return 0;
}