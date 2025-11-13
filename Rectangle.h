#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape.h"

class Rectangle : public Shape {
protected:
    double width, height;
public:
    Rectangle(double x = 0, double y = 0, double w = 1.0, double h = 1.0)
        : Shape(x, y), width(w), height(h) {}
    double area() const override { return width * height; }
    void setSize(double w, double h) { width = w; height = h; }
};

#endif

