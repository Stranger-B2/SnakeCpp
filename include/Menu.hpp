#pragma once

#include <iostream>
#include <vector>

#include "Position.hpp"

//vérifie qu l'élement fait partit de la liste
bool contain(std::vector<std::string> list, std::string elem);

//répete en boucle la question phrase jusqu'à ce qu'un élement de list soit donner en réponse
std::string question(std::string phrase, std::vector<std::string> list);

//pareil que la fonction question, mais cette fois attend comme réponse un int supérieur à min
int questionInt(std::string phrase, int min);

//pose toute les question liée au paramètre du platteau
void menuChoice(Position& sizeGame, int sizeSnake);

//affiche le score de fin et propose de rejouer
bool endChoice(int score);