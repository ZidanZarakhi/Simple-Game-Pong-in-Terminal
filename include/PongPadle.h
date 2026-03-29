#ifndef PONG_PADLE_H
#define PONG_PADLE_H


#include <string>
#include <iostream>
#include <ncurses.h>
#include <vector>
#include "PongBall.h"

class PongBall;
class PongPadle{
    public:
        int height_padle {4};
        int current_x {2};
        int current_y {};
        std::vector<std::pair<int, int>> coordinat_padle;
        
        int current_x_computer {77};
        int current_y_computer {};
        std::vector<std::pair<int, int>> coordinat_padle_computer;

        void start_padle();
        void start_padle_computer();
        void draw_padle();
        void draw_padle_computer();
        void move_padle_up();
        void move_padle_down();
        void computer_padle(PongBall &ball);
        /*
        void clear_padle();
        void clear_padle_computer();
        */


        PongPadle(int map_height) : current_y{map_height}, current_y_computer{map_height}{
            current_y = (map_height / 2) - (height_padle / 2);
            current_y_computer = (map_height / 2) - (height_padle / 2);
            start_padle();
            start_padle_computer();
        };
        ~PongPadle(){};
};





#endif