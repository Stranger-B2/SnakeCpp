#pragma once

#include <iostream>
#include <vector>
//#include <cstdlib>


struct Position{
    int x;
    int y;
    bool operator==(Position b) {return (x == b.x && y == b.y);}
};

//renvoie une nouvelle position (x,y)
Position newPos(int x, int y);