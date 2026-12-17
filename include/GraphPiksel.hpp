#pragma once

#include <iostream>
#include <vector>
//#include <array>
#include <cstdlib>
#include "Position.hpp"
#include "Snake.hpp"
#include "GraphTerminal.hpp"

#include <piksel/baseapp.hpp>

#include <chrono>
#include <ctime>
#include <thread>

//mode de jeu: FORME pour le choix de forme, SIZE pour le choix de size, PLAYIN pour le je jeu et END pour l'écran de fin
enum GameMode{
    FORME,
    SIZE,
    SIZEX,
    SIZEY,
    PLAYIN,
    END
};

class App : public piksel::BaseApp {
public:
    Position sizeGame;
    Snake s;
    Position PastTail;
    std::vector<Position> apples;
    std::chrono::steady_clock::time_point time0;
    int timer;
    Direction input;
    GameMode State;
    
    App() : piksel::BaseApp(600, 600) {}
    void setup();
    
    //passe à l'écran de fin
    void death();

    //initialise les varaibles du jeu
    void init();

    //calcule l'emplacement optimale du début du plateau et de la taille d'une case en fonction de la taille actuelle de la fenêtre
    void windowsizes( float& x0, float& y0, float& size);

    //déssine le plateau
    void drawWall(piksel::Graphics& g);

    //déssine une pomme
    void drawApple(piksel::Graphics& g);
    
    //déssine un bout de serpent
    void drawSnakePart(piksel::Graphics& g, int x0, int y0, Snake s, int size, int i, float animation);
    
    //déssine le serpent
    void drawSnake(piksel::Graphics& g, float animation);

    //déssine le jeu
    void drawGame(piksel::Graphics& g, float animation);

    //déssine l'écran de fin de jeu avec score et choix de quitter ou recommencer la partie
    void drawEndGame(piksel::Graphics& g);

    //déssine le menu du choix de la forme du plateau
    void drawFormeChoice(piksel::Graphics& g);
    
    //déssine le menu du choix de la taille du plateau
    void drawSizeChoice(piksel::Graphics& g);
    
    //à chaque fois qu'une touche est présser change l'input actuelle, si c'est échap quitte le jeu
    void keyPressed(int key);
    
    //boucle de jeu version graphique
    bool tempoMain(piksel::Graphics& g);

    //dessine le mode de jeu actuel
    void draw(piksel::Graphics& g);
};
