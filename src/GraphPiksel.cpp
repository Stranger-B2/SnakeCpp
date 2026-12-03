#include "GraphPiksel.hpp"

void App::setup() {
    // load fonts and images here
}

void App::drawWall(piksel::Graphics& g){
    float x = width/2;
    float y = height/2;
    float halfX = sizeGame.x*(width * 4 / 6.0f);
    float halfY = sizeGame.y*(height * 4 / 6.0f);
    g.fill(glm::vec4(0.5f, 0.9f, 0.5f, 1.0f));
    g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);
}

void App::drawApple(piksel::Graphics& g){

}

void App::drawSnake(piksel::Graphics& g){

}

void App::drawGame(piksel::Graphics& g) {
    g.background(glm::vec4(0.5f, 0.5f, 0.9f, 1.0f));
    //g.rect(50, 50, 100, 100);
    drawWall(g);
    drawApple(g);
    drawSnake(g);
}

void App::draw(piksel::Graphics& g) {
    drawGame(g);
    std::exit(0);
}