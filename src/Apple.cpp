#include "../include/Apple.hpp"

void spawn_food(std::vector<Position> occupied, Position sizeGame, std::vector<Position>& apples){
    Position pos;
    occupied.push_back(newPos(occupied[0].x+1, occupied[0].y));
    occupied.push_back(newPos(occupied[0].x-1, occupied[0].y));
    occupied.push_back(newPos(occupied[0].x,   occupied[0].y+1));
    occupied.push_back(newPos(occupied[0].x,   occupied[0].y-1));
    bool failed = true;
    while(failed){
        pos = {std::rand() % sizeGame.x, std::rand() % sizeGame.y};
        failed = false;
        //std::cout << pos.x << " " << pos.y<<std::endl;
        for(int i =0; i < occupied.size() /*+3*/; i++){
            if(pos == occupied[i]){
                failed = true;
                i = occupied.size();
            }
        }
    }
    apples.push_back(pos);
}