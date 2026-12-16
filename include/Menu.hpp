#pragma once

#include <iostream>
#include <vector>

#include "Position.hpp"

bool contain(std::vector<std::string> list, std::string elem);

std::string question(std::string phrase, std::vector<std::string> list);

int questionInt(std::string phrase, int min, int sizeSnake);

void menuChoice(Position& sizeGame, int& apples, int sizeSnake);

bool endChoice(int score);