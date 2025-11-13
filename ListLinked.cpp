#include "ListLinked.h"
#include <stdexcept>
#include <iostream>

template <typename T>
ListLinked<T>::ListLinked() : head(nullptr), _size(0) {}

template <typename T>
ListLinked<T>::~ListLinked() {
    Node<T>* current = head;
    while(current) {
        Node<T>* next = current->next;
        delete current;
        current = next;
    }
}

template <typename T>
int ListLinked<T>::size() const {
    return _size;
}

template <typename T>
void ListLinked<T>::add_back(const T& value) {
    Node<T>* newNode = new Node<T>(value);
    if(!head) {
        head = newNode;
    } else {
        Node<T>* current = head;
        while(current->next) current = current->next;
        current->next = newNode;
    }
    _size++;
}

template <typename T>
void ListLinked<T>::add_front(const T& value) {
    Node<T>* newNode = new Node<T>(value);
    newNode->next = head;
    head = newNode;
    _size++;
}

template <typename T>
T& ListLinked<T>::get(int index) {
    if(index < 0 || index >= _size) throw std::out_of_range("Index out of range");
    Node<T>* current = head;
    for(int i = 0; i < index; i++) current = current->next;
    return current->data;
}

template <typename T>
T& ListLinked<T>::operator[](int index) {
    return get(index);
}
template class ListLinked<int>;  
