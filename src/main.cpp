#include <iostream>
#include "snake.hpp"
#include "preparation.hpp"
#include "draw.hpp" 
#include "random.hpp"

const int width{10};
const int height{10};
bool gameover;
int x, y;
int fruit_y, fruit_x;
int Score;

void setup()
{
    gameover = false;
    Direction = Stop;
    x = width / 2;
    y = height / 2;
    fruit_x = rand() % width;
    fruit_y = rand() % height;
    Score = 0;
    while (gameover=false){
            draw(preparation const& width, preparation const& height, snake const& body);
            snake();
            preparation();
        }
}
int main(){
    setup();
    gameover{false};
    int score{0};
    int fruit_x;
    int fruit_y;
    
}