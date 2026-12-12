#pragma once

#include <iostream>
#include <vector>

#include "Position.hpp"

bool contain(std::vector<std::string> list, std::string elem);

std::string question(std::string phrase, std::vector<std::string> list);

int questionInt(std::string phrase);

void menuChoice(Position& sizeGame);