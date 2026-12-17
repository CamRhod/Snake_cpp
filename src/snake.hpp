#pragma once

struct snake;

enum class Direction {
    Haut,
    Bas,
    Gauche,
    Droite,
};

void direction(char touche);

void bouger(Direction dir, int vitesse = 1);

void afficherPosition();