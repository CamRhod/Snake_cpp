#include <iostream>
#include "snake.cpp"
#include "preparation.cpp"
#include "draw.cpp" 
#include "random.hpp"
#include <random>

const int width{10};
const int height{10};



void setup()
    {
        bool gameover{false};
        while (gameover=false){
            draw(preparation const& width, preparation const& height, snake const& body);
            snake();
            preparation();
        }

        fruit_x=random_int(1, height-1);
        fruit_y=random_int(1, height-1);
        int score{0};
    }

int main(){
    bool gameover{false};
    int score{0};
    int fruit_x;
    int fruit_y;
    
}