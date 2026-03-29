#ifndef PONG_CONTROL_H
#define PONG_CONTROL_H

#include <ncurses.h>

#include "PongPadle.h"

class ControlPadle{
    public:
        void control(PongPadle &padle);
};

#endif