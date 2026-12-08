#include <iostream>
#include <array>
//#include <cstdlib>
#include "Position.hpp"
#include "Snake.hpp"
#include "Apple.hpp"

#include "GraphTerminal.hpp"
#include "GraphPiksel.hpp"

#include <chrono>
#include <thread>

#include <ctime>

int main(){
    std::srand(std::time(nullptr));
    
    Position sizeGame = newPos(20,20);
    Snake s = initSnake(sizeGame,3);
    std::vector<Position> apples ={};
    spawn_food(s.body, sizeGame, apples);
    bool terminalMode = false;

    if(!terminalMode){
        App app;
        app.sizeGame = sizeGame;
        app.s = s;
        app.apples = apples;
        app.running = true;
        app.input = s.direction;
        app.start();
    }
    
    terminal_ctrl::RawModeGuard raw_mode {};
    showStart(); 

    bool running {true};
    Direction input = s.direction;

    while (running) {       
         // Simule une frame avec une pause: ajustez la durée pour changer la vitesse du jeu
        std::this_thread::sleep_for(std::chrono::milliseconds(100));

        running = emptyControl(input);

        cleanup();

        direcChange(s, input);
        running = running && moveSnake(s, sizeGame, apples);
        drawTerminal(sizeGame, s.body, apples);
    
        std::cout << "Snake template\n";
        std::cout << "Appuyez sur Echap pour quitter\n";
    }
    showEnd();
    return 0;
}
//g++ -Wall -Wextra -std=c++20 programme.cpp -o programme
//g++ td5_exBonus.cpp -o td5_exBonus && ./td5_exBonus

//piksel