#include "PongPadle.h"


void PongPadle::start_padle(){
    coordinat_padle.clear();
    for (int y = 0; y < height_padle; ++y){
        coordinat_padle.push_back({current_y + y, current_x});
    }
}

void PongPadle::start_padle_computer(){
    coordinat_padle_computer.clear();
    for (int y = 0; y < height_padle; ++y){
        coordinat_padle_computer.push_back({current_y_computer + y, current_x_computer});
    }
}


void PongPadle::draw_padle(){
    for (int i = 0; i < coordinat_padle.size(); ++ i){
        mvaddch(coordinat_padle[i].first, coordinat_padle[i].second, '|');
    }
       
}

void PongPadle::draw_padle_computer(){
    for (int i = 0; i < coordinat_padle_computer.size(); ++ i){
        mvaddch(coordinat_padle_computer[i].first, coordinat_padle_computer[i].second, '|');
    }
       
}



void PongPadle::move_padle_up(){
    if (current_y <= 1){
        return;
    }
    // clear_padle();
    current_y--;
    start_padle();
    // draw_padle();
}


void PongPadle::move_padle_down(){
    if (current_y + height_padle - 1 >= 22){
        return;
    }
    // clear_padle();
    current_y++;
    start_padle();
    // draw_padle();
}


void PongPadle::computer_padle(PongBall &ball){
    // clear_padle_computer();
    if (current_y_computer < ball.coordinat_y){
        if (current_y_computer + height_padle - 1>= 22){
            return;
        }
        current_y_computer++;
    } else {
        if (current_y_computer <= 1){
            return;
        }
        current_y_computer--;
    }
    start_padle_computer();
    // draw_padle_computer();
}

/*
void PongPadle::clear_padle() {
    for (auto const& pos : coordinat_padle) {
        mvaddch(pos.first, pos.second, '-'); 
    }
}

void PongPadle::clear_padle_computer() {
    for (auto const& pos : coordinat_padle_computer) {
        mvaddch(pos.first, pos.second, '-');
    }
}
*/