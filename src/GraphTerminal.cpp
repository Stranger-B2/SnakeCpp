#include "../include/GraphTerminal.hpp"

void drawTerminal(Position size, std::vector<Position> snakePos, std::vector<Position> apples){
    std::vector<std::vector<typeCase>> objects {{}};
    for(int i = 0; i < size.y; i++){
        for(int j = 0; j < size.x; j++){
            objects[i].push_back(EMPTY);
        }
        objects.push_back({});
    }
    objects[snakePos[0].y][snakePos[0].x] = BIGSNAKE;
    for(int m = 1; m < snakePos.size(); m++){
        objects[snakePos[m].y][snakePos[m].x] = SNAKE;
    }
    for(int m = 0; m < apples.size(); m++){
        objects[apples[m].y][apples[m].x] = APPLE;
    }

    for(int j = 0; j < size.x; j++)
        std::cout << "##";
    std::cout << "#####" << std::endl;

    for(int i = 0; i < size.y; i++){
        std::cout << "##";
        for(int j = 0; j < size.x; j++){
            switch(objects[i][j]){
                case BIGSNAKE:
                    std::cout << " O";
                    break;
                case SNAKE:
                    std::cout << " o";
                    break;
                case APPLE:
                    std::cout << " +";
                    break;
                default:
                    std::cout << "  ";
            }
        }
        std::cout << " ##" << std::endl;
    }

    for(int j = 0; j < size.x; j++)
        std::cout << "##";
    std::cout << "#####" << std::endl;
}
void showStart(){//appeler raw main
    // Active le mode "raw" du terminal sous Linux et MacOS pour lire les touches sans appuyer sur Entrée. Sous Windows, ne fait rien car _getch() lit déjà les touches directement
    // Ce mode raw est automatiquement désactivé à la fin du programme
    //terminal_ctrl::RawModeGuard raw_mode {};
    terminal_ctrl::save_default_attributes();

    // Cache le curseur pour éviter les clignotements pendant le redessin.
    terminal_ctrl::set_cursor_visibility(false);
}

void showEnd(){
    terminal_ctrl::restore_default_attributes();
    // Restaure le curseur et efface l'écran avant de quitter
    terminal_ctrl::set_cursor_visibility(true);
    terminal_ctrl::clear_screen();
}

bool emptyControl(Direction& input){
    bool running = true;
    // Vide toutes les touches en attente sans bloquer la boucle de jeu
    //std::cout << terminal_ctrl::KeyCode::KEY_ESCAPE<< std::endl;
    while (std::optional<terminal_ctrl::KeyCode> const key { terminal_ctrl::get_key_non_blocking() }) {
        if (*key == terminal_ctrl::KeyCode::KEY_ESCAPE) {
            running = false;
        }
        if (*key == terminal_ctrl::KeyCode::KEY_LEFT) {
            input = LEFT;
        }
        if (*key == terminal_ctrl::KeyCode::KEY_UP) {
            input = UP;
        }
        if (*key == terminal_ctrl::KeyCode::KEY_RIGHT) {
            input = RIGHT;
        }
        if (*key == terminal_ctrl::KeyCode::KEY_DOWN) {
            input = DOWN;
        }
    }
    return running;
}
void cleanup(){
    // Efface l'écran et replace le curseur en haut à gauche
    terminal_ctrl::clear_screen();
    terminal_ctrl::set_cursor_position(1, 1);
}