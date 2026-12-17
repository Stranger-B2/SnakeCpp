#pragma once

#include <iostream>
#include <vector>
#include <array>
#include "Position.hpp"
#include "Snake.hpp"

#include <terminal_ctrl.hpp>

enum typeCase{
    EMPTY,
    APPLE,
    SNAKE,
    BIGSNAKE
};

//affiche le jeu dans le terminal
void drawTerminal(Position size,  std::vector<Position> snakePos, std::vector<Position> apples);

// Retire le curseur et met en place le visuel du jeu
void showStart();

// Restaure le curseur et efface l'écran avant de quitter
void showEnd();

// Vide toutes les touches en attente sans bloquer la boucle de jeu
bool emptyControl(Direction& input);

// nétoie le terminal pour rafficher
void cleanup();