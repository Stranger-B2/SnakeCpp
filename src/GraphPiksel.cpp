#include "GraphPiksel.hpp"

void App::setup() {
    // load fonts and images here
}

void App::windowsizes(piksel::Graphics& g, float& x0, float& y0, float& size){
    float square = (width>height)?height:width;
    x0 = (width /2) -square/2;
    y0 = (height/2) -square/2;
    size = square/(sizeGame.x *1.0f);
}

void App::drawWall(piksel::Graphics& g){
    //float x = width/2;
    //float y = height/2;
    //float halfX = sizeGame.x*(width * 4 / 6.0f);
    //float halfY = sizeGame.y*(height * 4 / 6.0f);
    float x0;   float y0;   float size;
    windowsizes(g, x0, y0, size);

    g.fill(glm::vec4(0.5f, 0.9f, 0.5f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( x0,
            y0,
            sizeGame.x*size,
            sizeGame.y*size);
}

void App::drawApple(piksel::Graphics& g){
    float x0;   float y0;   float size;
    windowsizes(g, x0, y0, size);

    g.fill(glm::vec4(0.8f, 0.2f, 0.2f, 1.0f));
    for (int i = 0; i < apples.size(); i++){
        g.rect( x0 + apples[i].x * size, 
                y0 + apples[i].y * size,
                size,
                size);
    }
}

void App::drawSnake(piksel::Graphics& g){
    float x0;   float y0;   float size;
    windowsizes(g, x0, y0, size);

    g.fill(glm::vec4(0.2f, 0.2f, 0.2f, 1.0f));
    for (int i = 0; i < s.body.size(); i++){
        g.rect( x0 + s.body[i].x * size, 
                y0 + s.body[i].y * size,
                size,
                size);
    }
}

void App::drawGame(piksel::Graphics& g) {
    g.background(glm::vec4(0.5f, 0.5f, 0.9f, 1.0f));
    //g.rect(50, 50, 100, 100);
    drawWall(g);
    drawApple(g);
    drawSnake(g);
}

bool App::tempoMain(piksel::Graphics& g){    
     // Simule une frame avec une pause: ajustez la durée pour changer la vitesse du jeu
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    running = emptyControl(input);
    
    direcChange(s, input);

    return running && moveSnake(s, sizeGame, apples);
}

void App::draw(piksel::Graphics& g) {    
    running = tempoMain(g);
    
    drawGame(g);
    drawSnake(g);
    drawApple(g);
    if (!running)
        std::exit(0);
}