#include <iostream>
#include <iostream>
#include "snake.hpp"
#include "preparation.hpp"

int x, y;
int fruit_x, fruit_y;

void bordure(arene const& witdh, arene const& height)
{
    for (int i{0}; i<witdh; i++)
    {
        for (int j{0}; j<height; j++)
        {
            if(i==0 || j==0 || i=witdh-1 || j=height-1)
            {
                std::cout << "#" << std::endl;
            }
            else if (i==x && j==y)
            {
                std::cout << "O" << std::endl;
            }
            else if (i==fruit_x && j==fruit_y)
            {
                std::cout << "0" << std::endl;
            }
            else
            {
                std::cout << " " << std::endl;
            }
        }
    }
}

void snake(snake const& body)
{

}

void draw(arene const& witdh, arene const& height, snake const& body)
{
    bordure(arene const& witdh, arene const& height)
}