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

struct Grille{//useless
    std::vector<Position> pos;
};

Position newPos(int x, int y);