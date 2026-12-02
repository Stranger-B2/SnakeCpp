#include "../include/Snake.hpp"

Snake initSnake(int width, int height, int size){
    Snake snake;
    int midX = width/2;
    int midY = height/2;
    snake.direction = UP;
    snake.score = 0;
    while (size > midY)
        midY+=1;
    snake.body = {};
    for (int i = 0; i < size;i++)
        snake.body.push_back(newPos(midX, midY+i));
    return snake;
}

bool checkWall(Position pos, int width, int height){
    if (pos.x < 0 || pos.x > (width-1) || pos.y < 0 || pos.y > (height-1)){
        std::cout << "Walll"<<std::endl;
        return false;
    }
    return true;
}

bool checkBody(std::vector<Position> body, Position pos){
    for (int i = 0; i < body.size(); i++){
        if (pos == body[i])                             
            return false;
    }
    return true;
}

bool moveSnake(Snake& snake, int width, int height){
    Position next = snake.body[0];
    switch (snake.direction){
        case LEFT:
            next.x -=1;
            break;
        case RIGHT:
            next.x +=1;
            break;
        case DOWN:
            next.y +=1;
            break;
        default:
            next.y -=1;
    }

    if (checkWall(next, width, height) && checkBody(snake.body, next)){
        snake.body.insert(snake.body.begin(),next);
        snake.body.pop_back();
        return true;
    }
    return false;
}

void direcChange(Snake& s, Direction direc){
    if (s.direction%2 == direc %2)
        return;
    std::cout << direc << std::endl;
    s.direction = direc;
}

//checker les  focntions fixe limite board et utiliser .hpp pour position
