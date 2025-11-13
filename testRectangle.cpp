#include <iostream>
#include "Rectangle.h"

int main() {
    Rectangle r1;
    Point2D verts[4] = {{0,0},{2,0},{2,1},{0,1}};
    Rectangle r2("green", verts);

    std::cout << r1 << "\n";
    std::cout << r2 << "\n";

    std::cout << "Area r2 = " << r2.area() << "\n";
    std::cout << "Perimeter r2 = " << r2.perimeter() << "\n";

    r2.translate(1,1);
    std::cout << "After translate: " << r2 << "\n";

    return 0;
}

