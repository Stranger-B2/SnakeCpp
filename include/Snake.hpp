#pragma once

#include <iostream>
#include <vector>
#include "Position.hpp"
#include "Apple.hpp"

enum Direction{
    LEFT,
    UP,
    RIGHT,
    DOWN
};

struct Snake{
    std::vector<Position> body;
    Direction direction;
    int score;
};

//initialise le serpent
Snake initSnake(Position sizeGame, int size);

//vérifie que le serpent n'a pas quitter les limites du plateau
bool checkWall(Position pos, Position sizeGame);

//verifie que le serpent n'est pas rentrée dans son corps
bool checkBody(std::vector<Position> body, Position pos);

//fait avancer le snake dans ça direction, si il mange une pomme alors il grandi et créer une nouvelle pomme, la fonction renvoie vrai si le serpent survit au mouvement
bool moveSnake(Snake& snake, Position sizeGame, std::vector<Position>& apples);

//change la direction du serpent si direc est une direction vallable
void direcChange(Snake& s, Direction direc);