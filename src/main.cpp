#include <iostream>
#include <array>
//#include <cstdlib>
#include "../include/Position.hpp"
#include "../include/Snake.hpp"
#include "../include/GraphTerminal.hpp"


int main(){
    Snake s = initSnake(40,40,5);
    moveSnake(s, 40,40);
    return 0;
}
//g++ -Wall -Wextra -std=c++20 programme.cpp -o programme
//g++ td5_exBonus.cpp -o td5_exBonus && ./td5_exBonus

//piksel