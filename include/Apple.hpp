#pragma once

#include <iostream>
#include <vector>
#include "Position.hpp"

//pour créer une nouvelle pomme, si il n'y a plus de place, ne fait rien
void spawn_food(std::vector<Position> occupied, Position sizeGame, std::vector<Position>& apples);