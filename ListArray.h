#ifndef LISTARRAY_H
#define LISTARRAY_H

#include "List.h"
#include <stdexcept>

template <typename T>
class ListArray : public List<T> {
private:
    T* data;
    int capacity;
    int count;

public:
    ListArray(int cap = 10) : capacity(cap), count(0) {
        data = new T[capacity];
    }

    ~ListArray() {
        delete[] data;
    }

    void add(const T& item) override {
        if (count >= capacity) throw std::overflow_error("Array full");
        data[count++] = item;
    }

    T get(int pos) const override {
        if (pos < 0 || pos >= count) throw std::out_of_range("Index out of range");
        return data[pos];
    }

    T remove(int pos) override {
        if (pos < 0 || pos >= count) throw std::out_of_range("Index out of range");
        T temp = data[pos];
        for (int i = pos; i < count - 1; i++)
            data[i] = data[i+1];
        count--;
        return temp;
    }

    int size() const override {
        return count;
    }
};

#endif

