#pragma once

#include <iostream>
#include <vector>
#include "../include/Position.hpp"
#include "../include/Apple.hpp"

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

Snake initSnake(Position sizeGame, int size);

bool checkWall(Position pos, Position sizeGame);

bool checkBody(std::vector<Position> body, Position pos);

bool moveSnake(Snake& snake, Position sizeGame, std::vector<Position>& apples);

void direcChange(Snake& s, Direction direc);

//checker les  focntions fixe limite board et utiliser .hpp pour position
