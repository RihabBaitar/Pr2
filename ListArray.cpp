#include "ListArray.h"
#include <stdexcept>  

template <typename T>
ListArray<T>::ListArray(int capacity) {
    this->capacity = capacity > 0 ? capacity : 10; 
    arr = new T[this->capacity];
    count = 0;
}

template <typename T>
ListArray<T>::~ListArray() {
    delete[] arr;
}

template <typename T>
void ListArray<T>::add(const T& item) {
    if (count >= capacity) {
        int newCapacity = capacity * 2;
        T* newArr = new T[newCapacity];
        for (int i = 0; i < count; i++)
            newArr[i] = arr[i];
        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }
    arr[count++] = item;
}

template <typename T>
T& ListArray<T>::get(int index) const {
    if (index < 0 || index >= count)
        throw std::out_of_range("Index out of range");
    return arr[index];
}

template <typename T>
void ListArray<T>::remove(int index) {
    if (index < 0 || index >= count)
        throw std::out_of_range("Index out of range");
    for (int i = index; i < count - 1; i++)
        arr[i] = arr[i + 1];
    count--;
}

template <typename T>
int ListArray<T>::size() const {
    return count;
}

template class ListArray<int>;       
template class ListArray<double>;  
template class ListArray<Shape*>;    

