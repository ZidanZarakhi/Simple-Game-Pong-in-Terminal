#include "PongControl.h"

void ControlPadle::control(PongPadle &padle){
    int user_input_key {getch()};
    if (user_input_key == ERR){
        return;
    }
    switch (user_input_key) {
        case KEY_UP:
            padle.move_padle_up();
            break;
        case KEY_DOWN:
            padle.move_padle_down();
            break;
    }
}