#include <iostream>
#include "preparation.hpp"
#include "draw.cpp" 
#include <vector>

int taille;
int x, y;

struct snake
{
    std::vector body{};
    bool direction;
    int score;
}
;
enum class Direction {
    Stop,
    Haut,
    Bas,
    Gauche,
    Droite,
}
;
void direction(char touche){
    switch (touche){
        case 'z': return Direction::Haut;
        case 'q': return Direction::Bas;
        case 's': return Direction::Gauche;
        case 'd': return Direction::Droite;
        
    }
}
void bouger(Direction dir, int vitesse = 1) {
    switch (dir) {
        case Direction::Haut:
            y -= vitesse; // En 2D (graphique), le haut diminue souvent Y
            break;
        case Direction::Bas:
            y += vitesse;
            break;
        case Direction::Gauche:
            x -= vitesse;
            break;
        case Direction::Droite:
            x += vitesse;
            break;
    }
}

void afficherPosition() const {
        std::cout << "Position : (" << x << ", " << y << ")\n";
}