//
// Created by Bogdan on 02.04.2026.
//

#ifndef PROTEIN_MANAGER_DYNAMICVECTOR_H
#define PROTEIN_MANAGER_DYNAMICVECTOR_H
#pragma once

template <typename T>
class DynamicVector {
private:
    T* elements;
    int size;
    int capacity;

    /*
     * Resizes the internal array when it becomes full.
     * Output:
     *  - doubles the capacity and copies all elements
     */
    void resize() {
        capacity *= 2;
        T* newElements = new T[capacity];
        for (int i = 0; i < size; i++) {
            newElements[i] = elements[i];
        }
        delete[] elements;
        elements = newElements;
    }

public:
    /*
     * Constructor.
     * Input:
     *  - capacity: initial capacity
     * Output:
     *  - creates an empty dynamic vector
     */
    DynamicVector(int capacity = 10) : size(0), capacity(capacity) {
        elements = new T[capacity];
    }

    /*
     * Copy constructor.
     */
    DynamicVector(const DynamicVector& other) : size(other.size), capacity(other.capacity) {
        elements = new T[capacity];
        for (int i = 0; i < size; i++) {
            elements[i] = other.elements[i];
        }
    }

    /*
     * Assignment operator.
     */
    DynamicVector& operator=(const DynamicVector& other) {
        if (this == &other) {
            return *this;
        }

        delete[] elements;
        size = other.size;
        capacity = other.capacity;
        elements = new T[capacity];
        for (int i = 0; i < size; i++) {
            elements[i] = other.elements[i];
        }

        return *this;
    }

    /*
     * Destructor.
     */
    ~DynamicVector() {
        delete[] elements;
    }

    /*
     * Adds an element at the end.
     * Input:
     *  - element: element to add
     * Output:
     *  - element is added to the vector
     */
    void add(const T& element) {
        if (size == capacity) {
            resize();
        }
        elements[size++] = element;
    }

    /*
     * Returns the number of elements.
     * Output:
     *  - current size
     */
    int getSize() const {
        return size;
    }

    /*
     * Indexing operator.
     * Input:
     *  - index: requested position
     * Output:
     *  - reference to the element at the given position
     */
    T& operator[](int index) {
        return elements[index];
    }

    /*
     * Indexing operator for const objects.
     * Input:
     *  - index: requested position
     * Output:
     *  - const reference to the element at the given position
     */
    const T& operator[](int index) const {
        return elements[index];
    }
};
#endif //PROTEIN_MANAGER_DYNAMICVECTOR_H
