#include "PongLogic.h"

void PongLogic::draw_game(){
    for (int y = 0; y < map_height; ++y){
        for (int x = 0; x < map_width; ++x){

            if (y == 0 || y == map_height - 1 || x == 0 || x == map_width - 1){
                mvaddch(y, x, '#');
            } else {
                mvaddch(y, x, '-');
            }
        }
        
    }
}


void PongLogic::score(){
     mvprintw(26, 0, "Score: %d\n", current_score);
}
