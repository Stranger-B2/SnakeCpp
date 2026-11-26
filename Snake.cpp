#include <iostream>
#include <vector>
//#include <cstdlib>

struct Position{
    int x;
    int y;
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

bool checkMove(Snake& snake){                                           //fix  
    return true;
}

bool moveSnake(Snake& snake){
    if (checkMove(snake)){

    }
}

int main(){
    Snake s = initSnake(40,40,5);
    return 0;
}

/*Vous devez réaliser une fonction qui initialise le serpent avec une position de départ et une taille initiale. Vous devez également réaliser les fonctions nécessaires pour :

    Déplacer le serpent d'une case
    Vérifier si le serpent se heurte à lui-même
    Changer la direction du serpent
*/