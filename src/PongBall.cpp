#include "PongBall.h"

 void PongBall::draw_ball(){
    mvaddch(coordinat_y, coordinat_x, '@');
 }


void PongBall::move_ball(){
   if (direction_x == -1){
      coordinat_x--;
   } else {
      coordinat_x++;
   }

   if (direction_y == -1){
      coordinat_y--;
   } else {
      coordinat_y++;
   }
}



void PongBall::level_speed_ball(){
    
}


void PongBall::random_start_ball(){
   std::random_device rd;
   std::mt19937 gen(rd());
   std::uniform_int_distribution<> dis(0, 1);

   int dx = dis(gen);
   if (dx == 0){
      direction_x = -1;
   } else {
      direction_x = 1;
   }

   int dy = dis(gen);
   if (dy == 0){
      direction_y = -1;
   } else {
      direction_y = 1;
   }
}

void PongBall::is_collision_with_wall(){
   if (coordinat_y <= 0 || coordinat_y >= map_height - 1){
      direction_y *= -1;
   }
}


void PongBall::is_collision_with_padle(PongPadle &padle){
    // Cek sisi kiri (Player)
    if (coordinat_x == padle.current_x + 1) { // +1 supaya memantul di depan paddle
        if (coordinat_y >= padle.current_y && coordinat_y < padle.current_y + padle.height_padle) {
            direction_x = 1; // Paksa arah ke kanan
        }
    }
    
    // Cek sisi kanan (Computer)
    if (coordinat_x == padle.current_x_computer - 1) {
        if (coordinat_y >= padle.current_y_computer && coordinat_y < padle.current_y_computer + padle.height_padle) {
            direction_x = -1; // Paksa arah ke kiri
        }
    }
}



void PongBall::is_ball_out_of_range(){
   if (coordinat_x <= 0 || coordinat_x >= map_width - 1){
      clear_ball();
      coordinat_x = 39;
      coordinat_y = 11;
      random_start_ball();
      draw_ball();
   }
}


void PongBall::clear_ball(){
    mvprintw(coordinat_y, coordinat_x, " "); 
}