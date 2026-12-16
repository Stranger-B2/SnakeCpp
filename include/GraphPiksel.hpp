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

enum GameMode{
    FORME,
    SIZE,
    SIZEX,
    SIZEY,
    PLAYIN,
    END
};

class App : public piksel::BaseApp {
public:
    Position sizeGame;
    Snake s;
    Position PastTail;
    std::vector<Position> apples;
    std::chrono::steady_clock::time_point time0;
    int timer;
    Direction input;
    GameMode State;
    
    App() : piksel::BaseApp(600, 600) {}
    void setup();
    
    void death();
    void init();

    void windowsizes( float& x0, float& y0, float& size);
    void drawWall(piksel::Graphics& g);
    void drawApple(piksel::Graphics& g);
    void drawSnakePart(piksel::Graphics& g, int x0, int y0, Snake s, int size, int i, float animation);
    void drawSnake(piksel::Graphics& g, float animation);
    void drawGame(piksel::Graphics& g, float animation);
    void drawEndGame(piksel::Graphics& g);
    void drawFormeChoice(piksel::Graphics& g);
    void drawSizeChoice(piksel::Graphics& g);
    void keyPressed(int key);
    bool tempoMain(piksel::Graphics& g);

    void draw(piksel::Graphics& g);
};
