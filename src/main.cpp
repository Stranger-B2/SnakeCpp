#include <iostream>
#include <array>
//#include <cstdlib>
#include "Position.hpp"
#include "Snake.hpp"
#include "Apple.hpp"

#include "GraphTerminal.hpp"
#include "GraphPiksel.hpp" 
#include "Menu.hpp"

#include <chrono>
#include <thread>

#include <ctime>

//boucle de jeu pour la version terminal
void game_terminal(Snake& s, std::vector<Position>& apples, Position& sizeGame){
    terminal_ctrl::RawModeGuard raw_mode {};
    showStart(); 

    bool running {true};
    Direction input = s.direction;

    while (running) {
        std::this_thread::sleep_for(std::chrono::milliseconds(500));

        running = emptyControl(input);

        cleanup();

        direcChange(s, input);
        running = running && moveSnake(s, sizeGame, apples);
        drawTerminal(sizeGame, s.body, apples);
    }
    showEnd();
}


int main(){
    std::srand(std::time(nullptr));

    if(!("t" == question("voulez vous jouer en mode graphique(g) ou terminal(t)? \n ",{"t", "g"}))){
        App app;
        app.input = DOWN;
        app.State = FORME;
        app.start();
        return 0;
    }
    Position sizeGame = newPos(10,10);
    int sizeSnake = 3;
    menuChoice(sizeGame, sizeSnake);

    Snake s = initSnake(sizeGame, sizeSnake);
    std::vector<Position> apples ={};
    spawn_food(s.body, sizeGame, apples);
    
    game_terminal(s, apples, sizeGame);

    if (endChoice(s.score))
        main();
    return 0;
}