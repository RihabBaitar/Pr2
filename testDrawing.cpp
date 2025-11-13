#include <iostream>
#include "Drawing.h"
#include "Circle.h"
#include "Square.h"
using namespace std;

int main() {
    Drawing d;

    d.addShape(new Circle(0, 0, 2));   
    d.addShape(new Circle(1, 1, 1));   
    d.addShape(new Square(0, 0, 2));   

    cout << "Total circle area: " << d.get_area_all_circles() << endl;

    d.move_squares(5, 5);
    cout << "Moved all squares by (5,5)." << endl;

    return 0;
}

