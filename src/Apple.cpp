#include "../include/Apple.hpp"

Position newApple(std::vector<Position> occupied, Position sizeGame){
    Position pos;
    occupied.push_back(newPos(occupied[0].x+1, occupied[0].y));
    occupied.push_back(newPos(occupied[0].x-1, occupied[0].y));
    occupied.push_back(newPos(occupied[0].x,   occupied[0].y+1));
    occupied.push_back(newPos(occupied[0].x,   occupied[0].y-1));
    bool failed = true;
    while(failed){
        pos = {std::rand() % sizeGame.x, std::rand() % sizeGame.x};
        failed = false;
        for(int i =0; i < occupied.size() /*+3*/; i++){
            if(pos == occupied[i]){
                failed = true;
                i = occupied.size();
            }
        }
    }
    return pos;
}