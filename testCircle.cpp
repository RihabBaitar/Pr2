#include <iostream>
#include "Circle.h"
using namespace std;

int main() {
    Circle c1(0, 0, 3);
    Circle c2(2, 2, 5);

    cout << "Circle 1 area: " << c1.area() << endl;
    cout << "Circle 2 area: " << c2.area() << endl;

    c1.move(1, 1);
    c2.move(-2, 3);

    cout << "Moved circles successfully." << endl;
    return 0;
}

