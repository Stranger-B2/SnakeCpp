#include <iostream>
#include <array>
//#include <cstdlib>


struct Position{
    int x;
    int y;
};

bool operator==(Position const& a, Position const& b) {
    return a.x == b.x && a.y == b.y;
};

struct Grille{
    std::vector<Position> pos;
};
