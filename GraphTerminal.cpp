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


void draw(Position size){
    for(int i = 0; i < size.x; i++){
        for(int j = 0; j < size.y; j++){
            std::count << 
        }
    }
}

int main(){
    Snake s = initSnake(40,40,5);
    moveSnake(s, 40,40);
    return 0;
}

//checker les  focntions fixe limite board et utiliser .hpp pour position
