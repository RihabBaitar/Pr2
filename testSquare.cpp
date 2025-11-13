#include <iostream>
#include "Square.h"

int main() {
    Square s1;
    Point2D verts[4] = {{0,0},{1,0},{1,1},{0,1}};
    Square s2("red", verts);

    std::cout << s1 << "\n";
    std::cout << s2 << "\n";

    std::cout << "Area s2 = " << s2.area() << "\n";
    std::cout << "Perimeter s2 = " << s2.perimeter() << "\n";

    s2.translate(2,2);
    std::cout << "After translate: " << s2 << "\n";

    return 0;
}

