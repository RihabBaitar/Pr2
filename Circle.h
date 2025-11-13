#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double x = 0, double y = 0, double r = 1.0) : Shape(x, y), radius(r) {}
    double area() const override { return 3.1415926535 * radius * radius; }
    void setRadius(double r) { radius = r; }
};

#endif

