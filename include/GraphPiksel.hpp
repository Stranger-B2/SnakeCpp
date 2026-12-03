#pragma once

//#include <iostream>
//#include <vector>
//#include <array>
#include <cstdlib>
#include "Position.hpp"
//#include "Snake.hpp"

#include <piksel/baseapp.hpp>

class App : public piksel::BaseApp {
public:
    Position sizeGame;
    App() : piksel::BaseApp(640, 480) {}
    void setup();

    void drawWall(piksel::Graphics& g);
    void drawApple(piksel::Graphics& g);
    void drawSnake(piksel::Graphics& g);
    void drawGame(piksel::Graphics& g);

    void draw(piksel::Graphics& g);
};
