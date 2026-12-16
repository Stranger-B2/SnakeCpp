#include "../include/Snake.hpp"

Snake initSnake(Position sizeGame, int size){
    Snake snake;
    int midX = sizeGame.x/2;
    int midY = sizeGame.y/2;
    snake.direction = UP;
    snake.score = 0;
    while (size > midY)
        midY+=1;
    snake.body = {};
    for (int i = 0; i < size;i++)
        snake.body.push_back(newPos(midX, midY+i));
    return snake;
}

bool checkWall(Position pos, Position sizeGame){
    if (pos.x < 0 || pos.x > (sizeGame.x-1) || pos.y < 0 || pos.y > (sizeGame.y-1)){
        //std::cout << "Walll"<<std::endl;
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

bool moveSnake(Snake& snake, Position sizeGame, std::vector<Position>& apples){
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

    if (checkWall(next, sizeGame) && checkBody(snake.body, next)){
        snake.body.insert(snake.body.begin(),next);
        for(int i = 0; i < apples.size(); i++){
            if(next == apples[i]){
                apples.erase(apples.begin()+i);
                spawn_food(snake.body, sizeGame, apples);
                snake.score +=1;
            }else{
                snake.body.pop_back();
            }
        }
        return true;
    }
    return false;
}

void direcChange(Snake& s, Direction direc){
    if (s.direction%2 == direc %2)
        return;
    //std::cout << direc << std::endl;
    s.direction = direc;
}

//checker les  focntions fixe limite board et utiliser .hpp pour position
