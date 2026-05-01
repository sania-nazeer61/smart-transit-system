#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

#include <iostream>
#include <stdexcept>

template <typename T>
class DynamicArray {
private:
    T* data;
    int currentSize;
    int capacity;

    void resize(int newCapacity) {
        T* newData = new T[newCapacity];

        for (int i = 0; i < currentSize; i++) {
            newData[i] = data[i];
        }

        delete[] data;
        data = newData;
        capacity = newCapacity;
    }

public:
    DynamicArray() {
        capacity = 5;
        currentSize = 0;
        data = new T[capacity];
    }

    ~DynamicArray() {
        delete[] data;
    }

    void append(const T& value) {
        if (currentSize == capacity) {
            resize(capacity * 2);
        }
        data[currentSize++] = value;
    }

    void insert(int index, const T& value) {
        if (index < 0 || index > currentSize)
            throw std::out_of_range("Index out of range");

        if (currentSize == capacity)
            resize(capacity * 2);

        for (int i = currentSize; i > index; i--) {
            data[i] = data[i - 1];
        }

        data[index] = value;
        currentSize++;
    }

    void remove(int index) {
        if (index < 0 || index >= currentSize)
            throw std::out_of_range("Index out of range");

        for (int i = index; i < currentSize - 1; i++) {
            data[i] = data[i + 1];
        }

        currentSize--;
    }

    T& operator[](int index) {
        if (index < 0 || index >= currentSize)
            throw std::out_of_range("Index out of range");

        return data[index];
    }

    int size() const {
        return currentSize;
    }

    int getCapacity() const {
        return capacity;
    }

    void clear() {
        currentSize = 0;
    }

    bool contains(const T& value) const {
        for (int i = 0; i < currentSize; i++) {
            if (data[i] == value)
                return true;
        }
        return false;
    }

    void print() const {
        for (int i = 0; i < currentSize; i++) {
            std::cout << data[i] << " ";
        }
        std::cout << std::endl;
    }
};

#endif