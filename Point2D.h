#ifndef POINT2D_H
#define POINT2D_H

class Point2D {
private:
    double x, y;
public:
    Point2D(double x = 0, double y = 0) : x(x), y(y) {}
    double getX() const { return x; }
    double getY() const { return y; }
    void move(double dx, double dy) { x += dx; y += dy; }
};

#endif

