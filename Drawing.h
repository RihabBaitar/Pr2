#ifndef DRAWING_H
#define DRAWING_H

#include <vector>
#include "Shape.h"
#include "Circle.h"
#include "Square.h"

class Drawing {
private:
    std::vector<Shape*> shapes;
public:
    ~Drawing() {
        for (Shape* s : shapes) delete s;
    }
    void addShape(Shape* s) { shapes.push_back(s); }
    double get_area_all_circles() const {
        double sum = 0;
        for (Shape* s : shapes) {
            Circle* c = dynamic_cast<Circle*>(s);
            if (c) sum += c->area();
        }
        return sum;
    }
    void move_squares(double dx, double dy) {
        for (Shape* s : shapes) {
            Square* sq = dynamic_cast<Square*>(s);
            if (sq) sq->move(dx, dy);
        }
    }
};

#endif

