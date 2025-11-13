#include <iostream>
#include "ListLinked.h"

int main() {
    ListLinked<int> lista;

    lista.add_back(100);
    lista.add_back(200);
    lista.add_front(50);

    std::cout << "Lista enlazada completa: ";
    for(int i = 0; i < lista.size(); i++) {
        std::cout << lista[i] << " ";
    }
    std::cout << "\n";

    std::cout << "Elemento en índice 2: " << lista.get(2) << std::endl;

    return 0;
}

