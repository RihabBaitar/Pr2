#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : public Rectangle {
public:
    Square(double x = 0, double y = 0, double side = 1.0)
        : Rectangle(x, y, side, side) {}
    void setSide(double s) { width = height = s; }
};

#endif

