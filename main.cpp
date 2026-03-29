#include "PongBall.h"
#include "PongLogic.h"
#include "PongPadle.h"
#include "PongControl.h"


#include <ncurses.h>

int main(){
    initscr();
    noecho();
    curs_set(0);
    // clearok(stdscr, FALSE);
    keypad(stdscr, TRUE);
    nodelay(stdscr, TRUE); 

    PongLogic logic;
    PongPadle padle(logic.map_height);
    PongBall ball(logic.map_height, logic.map_width);
    ControlPadle control;

    // GAME LOOP
    bool running = true;
    while(running){
        erase(); 
        
        
        control.control(padle);

        logic.draw_game();

        padle.draw_padle();

        padle.draw_padle_computer();
        padle.computer_padle(ball);

        ball.draw_ball();
        ball.move_ball();
        ball.is_collision_with_wall();
        ball.is_collision_with_padle(padle);
        ball.is_ball_out_of_range();

        logic.score();


        refresh();
        napms(85);
    }

    endwin();
    return 0;
}