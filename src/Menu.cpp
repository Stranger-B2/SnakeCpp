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

int questionInt(std::string phrase){//probleme plateau 5 5
    int x = 1;
    do{
        if(std::cin.fail() || x <= 0){
            std::cout << "Saisie invalide" << std::endl;
            std::cin.clear();
            std::cin.ignore(255, '\n');
        }
        std::cout << phrase;
        std::cin >> x;
    }while(std::cin.fail() || x <= 0);
    return x;
}

void menuChoice(Position& sizeGame){
    std::string forme = question("quelle est la forme du plateau? (c pour carré, f pour fin, l pour large, p pour personalisé): ",{"c", "f", "l", "p"});
    if (forme == "p"){
        sizeGame.x = questionInt("quelle est la largeur du plateau?\n");
        sizeGame.y = questionInt("quelle est la hauteur du plateau?\n");
    }else{
        std::string size = question("quelle est la taille du plateau?\n (p pour petit, m pour moyen ou g pour grand):",{"p", "m", "g"});
        /*switch(forme){
            case "f":
                switch(forme){
                    case "g":
                        sizeGame.x =;
                        sizeGame.y =; 
                        break;
                    case "m":
                        break;
                    default:
                }
                break;
            case "l":
                switch(forme){
                    case "g":
                        break;
                    case "m":
                        break;
                    default:
                }
                break;
            default:
                switch(forme){
                    case "g":
                        break;
                    case "m":
                        break;
                    default:
                }
        }*/
    }
}
