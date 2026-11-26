#include <iostream>
#include <vector>
//#include <cstdlib>

struct Position{
    int x;
    int y;
};

bool operator==(Position const& a, Position const& b) {
    return a.x == b.x && a.y == b.y;
};

Position newPos(int x, int y){
    Position pos;
    pos.x = x;
    pos.y = y;
    return pos;
}

enum Direction{
    LEFT,
    UP,
    RIGHT,
    DOWN
};

struct Snake{
    std::vector<Position> body;
    Direction direction;
    int score;
};

Snake initSnake(int tailleX, int tailleY, int size){
    Snake snake;
    int midX = tailleX/2;
    int midY = tailleY/2;
    snake.direction = UP;
    snake.score = 0;
    while (size > midY)
        midY+=1;
    snake.body = {};
    for (int i = 0; i < size;i++)
        snake.body.push_back(newPos(midX, midY-i));
    return snake;
}

bool checkMove(Position pos){                                           //fix  
    return true;
}

bool checkBody(std::vector<Position> body, Position pos){
    for (int i = 0; i < body.size(); i++){
        if (pos == body[i])                             
            return false;
    }
    return true;
}

bool moveSnake(Snake& snake){
    Position next = snake.body[0];
    switch (snake.direction){
        case LEFT:
            next.x -=1;
            break;
        case RIGHT:
            next.x +=1;
            break;
        case DOWN:
            next.y -=1;
            break;
        default:
            next.y +=1;
    }

    if (checkMove(next) && checkBody(snake.body, next)){
        snake.body.insert(snake.body.begin(),next);
        snake.body.pop_back();
        return true;
    }
    return false;
}

void direcChange(Snake& s, Direction direc){
    if (s.direction == direc %2)
        return;
    s.direction = direc;
}

int main(){
    Snake s = initSnake(40,40,5);
    moveSnake(s);
    return 0;
}

//checker les  focntions fixe limite board et utiliser .hpp pour position
