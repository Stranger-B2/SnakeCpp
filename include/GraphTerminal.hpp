#include <iostream>
#include <vector>
#include <array>
//#include <cstdlib>
#include "Position.hpp"

enum typeCase{
    EMPTY,
    APPLE,
    SNAKE
};

void draw(Position size,  std::vector<Position> snakePos);
