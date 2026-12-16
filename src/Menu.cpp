#include "../include/Menu.hpp"

bool contain(std::vector<std::string> list, std::string elem){
    for(int i = 0; i<list.size(); i++){
        if (list[i] == elem)
            return true;
    }
    return false;
}

std::string question(std::string phrase, std::vector<std::string> list){
    std::string x = list[0];
    do{
        if(std::cin.fail() || !contain(list, x)){
            std::cout << "Saisie invalide" << std::endl;
            std::cin.clear();
            std::cin.ignore(255, '\n');
        }
        std::cout << phrase;
        std::cin >> x;
    }while(std::cin.fail() || !contain(list, x));
    return x;
}

int questionInt(std::string phrase, int min){//probleme plateau 5 5
    int x = min+1;
    do{
        if(std::cin.fail() || x <= min){
            std::cout << "Saisie invalide" << std::endl;
            std::cin.clear();
            std::cin.ignore(255, '\n');
        }
        std::cout << phrase;
        std::cin >> x;
    }while(std::cin.fail() || x <= min);
    return x;
}

void menuChoice(Position& sizeGame, int& apples, int sizeSnake){
    std::string forme = question("quelle est la forme du plateau? \nc pour carré \nf pour fin \nl pour large \np pour personalisé\n ",{"c", "f", "l", "p"});
    if (forme == "p"){
        sizeGame.x = questionInt("quelle est la largeur du plateau?\n", 0);
        sizeGame.y = questionInt("quelle est la hauteur du plateau?\n", sizeSnake + apples);
    }else{
        std::string size = question("quelle est la taille du plateau? \np pour petit \nm pour moyen  \ng pour grand \n ",{"p", "m", "g"});
        switch(forme[0]){
            case 'f':
                switch(size[0]){
                    case 'g':
                        sizeGame.x =15;
                        sizeGame.y =20; 
                        break;
                    case 'm':
                        sizeGame.x =10;
                        sizeGame.y =15; 
                        break;
                    default:
                        sizeGame.x =5;
                        sizeGame.y =10; 
                        break;
                }
                break;
            case 'l':
                switch(size[0]){
                    case 'g':
                        sizeGame.x =20;
                        sizeGame.y =15; 
                        break;
                    case 'm':
                        sizeGame.x =15;
                        sizeGame.y =10; 
                        break;
                    default:
                        sizeGame.x =10;
                        sizeGame.y =5; 
                        break;
                }
                break;
            default:
                switch(size[0]){
                    case 'g':
                        sizeGame.x =20;
                        sizeGame.y =20; 
                        break;
                    case 'm':
                        sizeGame.x =10;
                        sizeGame.y =10; 
                        break;
                    default:
                        sizeGame.x =5;
                        sizeGame.y =5; 
                        break;
                }
                break;
        }
    }
    //apples = questionInt("combien de pommes voulez-vous?\n(une partie normale contient 1 pommes, si trop de pommes sont demandé, le maximum sera mis à la place)\n", 0);
}

bool endChoice(int score){
    std::cout << "Score : " << score << std::endl;
    std::string replay = question("souhaitez-vous rejouer\no pour oui, n pour non ",{"o", "n"});
    return (replay == "o");
}