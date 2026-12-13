#include "Render.hpp"

Renderer::Renderer() :
tileShape({static_cast<float>(Config::tile_size),static_cast<float>(Config::tile_size)}),
cellShape({static_cast<float>(Config::tile_size - 2),static_cast<float>(Config::tile_size - 2)}),
foodShape(static_cast<float>(Config::tile_size) / 2.f - 2.f),
color1(20,20,20),
color2(45,45,45),
foodcolor(200,0,0),
headcolor(0,200,0),
bodycolor(0,150,0),
deadcolor(120,120,120) {
foodShape.setFillColor(foodcolor);
}

void Renderer::render(sf::RenderWindow& window, const Snake& game) {
    window.clear();

    
    const float tileF = static_cast<float>(Config::tile_size);

    //grid de dos colores
    for (int y=0; y<Config::grid_alto; ++y){
        for (int x=0; x<Config::grid_ancho; ++x) {
            tileShape.setPosition({static_cast<float>(x) * tileF, static_cast<float>(y) * tileF});
            tileShape.setFillColor(((x+y) % 2 == 0) ? color1 : color2);
            window.draw(tileShape);
        }
    }

    const pos food = game.getFood();
    foodShape.setPosition({static_cast<float>(food.x) * tileF + 2.f, static_cast<float>(food.y) * tileF + 2.f});
    window.draw(foodShape);

    const auto& snake = game.getSnake();
    const bool gameOver = game.isgameOver();

    for (size_t i=0; i<snake.size(); ++i){
        cellShape.setPosition({static_cast<float>(snake[i].x) * tileF + 1.f, static_cast<float>(snake[i].y) * tileF + 1.f});

        if (gameOver){
            cellShape.setFillColor(deadcolor);
        } 
        else if (i == 0){
            cellShape.setFillColor(headcolor);
        } 
        else {
            cellShape.setFillColor(bodycolor);
        }
        window.draw(cellShape);
    }

    window.display();

}

