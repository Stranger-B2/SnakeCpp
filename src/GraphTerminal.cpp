#include "../include/GraphTerminal.hpp"

void draw(Position size, std::vector<Position> snakePos){
    std::vector<std::vector<typeCase>> objects {{}};
    for(int i = 0; i < size.x; i++){
        for(int j = 0; j < size.y; j++){
            objects[i].push_back(EMPTY);
        }
        objects.push_back({});
    }
    for(int m = 0; m < snakePos.size(); m++){
        objects[snakePos[m].y][snakePos[m].x] = SNAKE;
    }
    for(int i = 0; i < size.x; i++){
        for(int j = 0; j < size.y; j++){
            switch(objects[j][i]){
                case SNAKE:
                    std::cout << "o";
                    break;
                case APPLE:
                    std::cout << "+";
                    break;
                default:
                    std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
}
