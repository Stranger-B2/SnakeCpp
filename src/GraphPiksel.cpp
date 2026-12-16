#include "GraphPiksel.hpp"

#define FPS 0.1f

void App::setup() {
    // load fonts and images here
}

void endGame(){
    std::exit(0);
}

void App::death(){
    State = END;
    input = DOWN;
    //std::exit(0);
}

void App::init(){
    s = initSnake(sizeGame, 3);
    PastTail = newPos(s.body.back().x,s.body.back().y-1);
    apples = {};
    spawn_food(s.body, sizeGame, apples);
    time0 = std::chrono::steady_clock::now();
    timer = 0;
    input = s.direction;
}
void App::windowsizes(float& x0, float& y0, float& size){
    if(sizeGame.x>sizeGame.y){
        size = width/(sizeGame.x *1.0f);
    }else{        
        size = height/(sizeGame.y *1.0f);
    }
    
    x0 = (width /2.0f) - sizeGame.x*size/2.0f;
    y0 = (height/2.0f) - sizeGame.y*size/2.0f;
}

void App::drawWall(piksel::Graphics& g){
    //float x = width/2;
    //float y = height/2;
    //float halfX = sizeGame.x*(width * 4 / 6.0f);
    //float halfY = sizeGame.y*(height * 4 / 6.0f);
    float x0;   float y0;   float size;
    windowsizes( x0, y0, size);

    g.fill(glm::vec4(0.5f, 0.9f, 0.5f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( x0,
            y0,
            sizeGame.x*size,
            sizeGame.y*size);
}

void App::drawApple(piksel::Graphics& g){
    float x0;   float y0;   float size;
    windowsizes( x0, y0, size);

    g.fill(glm::vec4(0.8f, 0.2f, 0.2f, 1.0f));
    for (int i = 0; i < apples.size(); i++){
        g.ellipse( x0 + apples[i].x * size +size/2.0f, 
                y0 + apples[i].y * size +size/2.0f,
                size,
                size);
    }
}

void App::drawSnakePart(piksel::Graphics& g, int x0, int y0, Snake s, int size, int i, float animation){
    //t << s.body[i].x * animation  << " << " << s.body[i].y * animation  << std::endl;
    g.ellipse(  /*x0 + size/2.0f + size * s.body[i].x,  */x0 + size/2.0f + size * (s.body[i].x + (s.body[i+1].x - s.body[i].x) * (1.0-animation)), 
                /*y0 + size/2.0f + size * s.body[i].y,  */y0 + size/2.0f + size * (s.body[i].y + (s.body[i+1].y - s.body[i].y) * (1.0-animation)),
                (size-i>0)?size-i:1,
                (size-i>0)?size-i:1);
}
void App::drawSnake(piksel::Graphics& g, float animation){
    float x0;   float y0;   float size;
    windowsizes(x0, y0, size);

    g.fill(glm::vec4(0.2f, 0.2f, 0.2f, 1.0f));
    int i = 0;
    for (; i < s.body.size()-1; i++){
        drawSnakePart(g, x0, y0, s, size, i, animation);
    }
    g.ellipse(  x0 + size/2.0f + size * (s.body[i].x + (PastTail.x - s.body[i].x) * (1.0-animation)), 
                y0 + size/2.0f + size * (s.body[i].y + (PastTail.y - s.body[i].y) * (1.0-animation)),
                (size-i>0)?size-i:1,
                (size-i>0)?size-i:1);
}

void App::drawGame(piksel::Graphics& g, float animation) {
    g.background(glm::vec4(0.5f, 0.5f, 0.9f, 1.0f));
    //g.rect(50, 50, 100, 100);
    drawWall(g);
    drawApple(g);
    drawSnake(g, animation);
}

void App::drawEndGame(piksel::Graphics& g){
    g.background(glm::vec4(0.4f, 0.4f, 0.7f, 1.0f));

    g.fill(glm::vec4(0.7f, 0.4f, 0.4f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( 0,
            0,
            width/2,
            height);

    float taille = width/20.0f;
    g.fill(glm::vec4(0, 0, 0, 1.0f));
    g.textSize(taille);
    g.text(" votre score est : " + std::to_string(s.score), width/10.0f, height/2.0f - 2*taille);
    g.text("pour fermer le jeu \naller a gauche\n\n      pour continuer \n     aller a droite", width/5.0f, height/2.0f + 2*taille);
}

void App::drawFormeChoice(piksel::Graphics& g){
    g.background(glm::vec4(0.4f, 0.4f, 0.7f, 1.0f));

    g.fill(glm::vec4(0.7f, 0.4f, 0.4f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( 0,
            0,
            width/2,
            height);

    g.fill(glm::vec4(0.4f, 0.7f, 0.4f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( 0,
            0,
            width,
            height/3);

    float taille = width/20.0f;
    g.fill(glm::vec4(0, 0, 0, 1.0f));
    g.textSize(taille);
    g.text("        Pour un plateau carre\n              aller en haut\n\n\n   Choisissez la forme du plateau : \n\n\n   pour un plateau large \n   aller a gauche\n\n                 pour un plateau fin \n                        aller a droite", 0, height/5.0f);
}

void App::drawSizeChoice(piksel::Graphics& g){
    g.background(glm::vec4(0.7f, 0.7f, 0.4f, 1.0f));

    g.fill(glm::vec4(0.4f, 0.7f, 0.7f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( 0,
            0,
            width/2,
            height);

    g.fill(glm::vec4(0.7f, 0.4f, 0.7f, 1.0f));
    //g.rect(x - halfX/2.0f, y - halfY/2.0f, halfX, halfY);

    g.rect( 0,
            0,
            width,
            height/3);

    float taille = width/20.0f;
    g.fill(glm::vec4(0, 0, 0, 1.0f));
    g.textSize(taille);
    g.text("        Pour un plateau petit\n              aller en haut\n\n\n   Choisissez la taille du plateau : \n\n\n   pour un plateau moyen \n   aller a gauche\n\n                 pour un grand plateau  \n                        aller a droite", 0, height/5.0f);
}

void App::keyPressed(int key){
   // t << key <<std::endl;
    if (key == 256) {
        endGame();
    }
    if (key == 263) {
        input = LEFT;
    }
    if (key == 265) {
        input = UP;
    }
    if (key == 262) {
        input = RIGHT;
    }
    if (key == 264) {
        input = DOWN;
    }
}

bool App::tempoMain(piksel::Graphics& g){    
     // Simule une frame avec une pause: ajustez la durée pour changer la vitesse du jeu
    direcChange(s, input);
    PastTail = s.body.back();
    return moveSnake(s, sizeGame, apples);
}

void App::draw(piksel::Graphics& g) {    
    if(State == FORME){
        drawFormeChoice(g);
        if (input == UP){
            State = SIZE;
            input = DOWN;
            sizeGame = newPos(5,5);
        }
        if (input == LEFT){
            State = SIZE;  
            input = DOWN; 
            sizeGame = newPos(10,5);
        }     
        if (input == RIGHT){
            State = SIZE;
            input = DOWN;
            sizeGame = newPos(5,10);
        }
        return;
    }
    if(State == SIZE){
        drawSizeChoice(g);
        if (input == UP){
            State = PLAYIN;
            init();
        }
        if (input == LEFT){
            State = PLAYIN;   
            sizeGame.x+=5;
            sizeGame.y+=5;     
            init();
        }
        if (input == RIGHT){
            State = PLAYIN;
            sizeGame.x+=10;
            sizeGame.y+=10;
            init();
        }
        return;
    }
    if(State == SIZEX){/*
        drawSizeXChoice(g);
        if (input == UP)
        if (input == RIGHT)
            State = PLAYIN;        
        if (input == DOWN)*/
        return;
    }
    if(State == SIZEY){/*
        drawSizeXChoice(g);
        if (input == UP)
        if (input == RIGHT)
            State = PLAYIN;        
        if (input == DOWN)*/
        return;
    }
    if(State == PLAYIN){
        std::chrono::steady_clock::time_point timestamp = std::chrono::steady_clock::now();
        int tmp = (std::chrono::duration_cast<std::chrono::milliseconds>(timestamp-time0)).count();
        if((int)(tmp/(FPS*1000)) > timer){
            timer = (int)(tmp/(FPS*1000));
            if (!tempoMain(g))
                death();
        }
        drawGame(g,(tmp/(FPS*1000)*FPS - (int)(tmp/(FPS*1000))*FPS)/FPS) ;
        return;
    }
    if(State == END){
        if (input == LEFT)
            endGame();
        if (input == RIGHT){
            State = FORME;
            input = DOWN;
        }else
            drawEndGame(g);
        return;
    }
}