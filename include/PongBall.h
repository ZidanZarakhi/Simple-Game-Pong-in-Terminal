#ifndef PONG_BALL_H
#define PONG_BALL_H


#include <ncurses.h>
#include <random>
#include "PongPadle.h"

class PongPadle;

class PongBall{
    public:
        int map_width {};
        int map_height {};
        int coordinat_y {11};
        int coordinat_x {39};
        int direction_x {};
        int direction_y {};
        void draw_ball();
        void clear_ball();
        void move_ball();
        void random_start_ball();
        void level_speed_ball();
        void is_collision_with_wall();
        void is_collision_with_padle(PongPadle &padle);
        void is_ball_out_of_range();

        PongBall(int map_height, int map_width) : map_height(map_height), map_width(map_width) {
            random_start_ball();
        }
        ~PongBall(){}
};


#endif