#pragma once

#include <iostream>
#include <vector>
//#include <array>
#include <cstdlib>
#include "Position.hpp"
#include "Snake.hpp"
#include "GraphTerminal.hpp"

#include <piksel/baseapp.hpp>

#include <chrono>
#include <ctime>
#include <thread>

class App : public piksel::BaseApp {
public:
    Position sizeGame;
    Snake s;
    Position PastTail;
    std::vector<Position> apples;
    std::chrono::steady_clock::time_point time0;
    int timer;
    Direction input;
    int State;
    
    App() : piksel::BaseApp(600, 600) {}
    void setup();

    void windowsizes(piksel::Graphics& g, float& x0, float& y0, float& size);
    void drawWall(piksel::Graphics& g);
    void drawApple(piksel::Graphics& g);
    void drawSnakePart(piksel::Graphics& g, int x0, int y0, Snake s, int size, int i, float animation);
    void drawSnake(piksel::Graphics& g, float animation);
    void drawGame(piksel::Graphics& g, float animation);
    void keyPressed(int key);
    bool tempoMain(piksel::Graphics& g);

    void draw(piksel::Graphics& g);
};
