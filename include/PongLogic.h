#ifndef PONG_LOGIC_H
#define PONG_LOGIC_H

#include <iostream>
#include <ncurses.h>

#include "PongPadle.h"
#include "PongBall.h"


class PongLogic{
    public:
        int current_score {0};
        int map_height {24};
        int map_width {80};
        void draw_game();
        void score();
        
};



#endif