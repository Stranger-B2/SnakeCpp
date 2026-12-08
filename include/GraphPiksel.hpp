#pragma once

//#include <iostream>
#include <vector>
//#include <array>
#include <cstdlib>
#include "Position.hpp"
#include "Snake.hpp"
#include "GraphTerminal.hpp"

#include <piksel/baseapp.hpp>


#include <thread>

class App : public piksel::BaseApp {
public:
    Position sizeGame;
    Snake s;
    std::vector<Position> apples;
    bool running;
    Direction input;

    App() : piksel::BaseApp(640, 480) {}
    void setup();

    void windowsizes(piksel::Graphics& g, float& x0, float& y0, float& size);
    void drawWall(piksel::Graphics& g);
    void drawApple(piksel::Graphics& g);
    void drawSnake(piksel::Graphics& g);
    void drawGame(piksel::Graphics& g);
    bool tempoMain(piksel::Graphics& g);

    void draw(piksel::Graphics& g);
};
