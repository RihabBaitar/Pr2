#include <iostream>
#include "Point2D.h"

int main() {
    Point2D p1(0,0);
    Point2D p2(3,4);

    std::cout << "p1 = " << p1 << "\n";
    std::cout << "p2 = " << p2 << "\n";
    std::cout << "Distance p1-p2 = " << Point2D::distance(p1,p2) << "\n";

    if(p1 != p2) std::cout << "p1 and p2 are different\n";

    return 0;
}

