#ifndef SHAPE_H
#define SHAPE_H

#include "Point2D.h"

class Shape {
protected:
    Point2D position;
public:
    Shape(double x = 0, double y = 0) : position(x, y) {}
    virtual ~Shape() {}
    virtual double area() const = 0;
    virtual void move(double dx, double dy) { position.move(dx, dy); }
};

#endif

