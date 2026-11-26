#include <iostream>
#include <array>
//#include <cstdlib>

int question(std::string phrase){
    int x = 0;
    do{
        if(std::cin.fail() || x < 0){
            std::cout << "Saisie invalide" << std::endl;
            std::cin.clear();
            std::cin.ignore(255, '\n');
        }
        std::cout << phrase;
        std::cin >> x;
    }while(std::cin.fail() || x < 0);
    return x;
}
/*
int u(int n, int vpast){
    if (n <= 0)
        return 1;
    return 3 * u(n-1, ) + 2 * vpast;
}

int v(int n){
    if (n <= 0)
        return 2;
    int vpast = v(n-1);
    return 2 * vpast + u(n-1, vpast) + 1;
}*/

std::array<int,2> uv(int n){
    if (n <= 0)
        return {1,2};
    std::array<int,2> res = uv(n-1);
    return {res[0] * 3 + 2 * res[1], res[0] + 2 * res[1] + 1};
}
int main()
{
    int n = question("saisissez un nombre positif : ");
    for (int i = 0; i < n; i++){
        std::array<int,2> a = uv(i);
        std::cout << "U" << i << " = " << a[0] << " V" << i << " = " << a[1] << std::endl;
    }
    return 0;
}
//g++ -Wall -Wextra -std=c++20 programme.cpp -o programme
//g++ td5_exBonus.cpp -o td5_exBonus && ./td5_exBonus