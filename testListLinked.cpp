#include <iostream>
#include "ListLinked.h"

int main() {
    ListLinked<int> list;

    list.add(10);
    list.add(20);
    list.add(30);

    std::cout << "List size: " << list.size() << std::endl;

    for (int i = 0; i < list.size(); i++)
        std::cout << "Element " << i << ": " << list.get(i) << std::endl;

    list.remove(1);

    std::cout << "After remove: " << std::endl;
    for (int i = 0; i < list.size(); i++)
        std::cout << "Element " << i << ": " << list.get(i) << std::endl;

    return 0;
}

