#pragma once

#include <iostream>
#include <vector>
#include "../include/Position.hpp"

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

Snake initSnake(int width, int height, int size);

bool checkWall(Position pos, int width, int height);

bool checkBody(std::vector<Position> body, Position pos);

bool moveSnake(Snake& snake, int width, int height);

void direcChange(Snake& s, Direction direc);

//checker les  focntions fixe limite board et utiliser .hpp pour position
