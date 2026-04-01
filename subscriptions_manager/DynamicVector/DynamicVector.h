//
// Created by Bogdan on 02.04.2026.
//

#ifndef WEATHERSTATION_DYNAMICVECTOR_H
#define WEATHERSTATION_DYNAMICVECTOR_H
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
     *  - the capacity is doubled
     *  - all existing elements are copied into the new array
     */
    void resize() {
        this->capacity *= 2;
        T* newElements = new T[this->capacity];

        for (int i = 0; i < this->size; i++) {
            newElements[i] = this->elements[i];
        }

        delete[] this->elements;
        this->elements = newElements;
    }

public:
    /*
     * Constructor.
     * Input:
     *  - capacity: initial capacity of the dynamic vector
     * Output:
     *  - creates an empty dynamic vector
     */
    DynamicVector(int capacity = 10) {
        this->size = 0;
        this->capacity = capacity;
        this->elements = new T[this->capacity];
    }

    /*
     * Copy constructor.
     * Input:
     *  - other: another dynamic vector
     * Output:
     *  - creates a deep copy of the given vector
     */
    DynamicVector(const DynamicVector& other) {
        this->size = other.size;
        this->capacity = other.capacity;
        this->elements = new T[this->capacity];

        for (int i = 0; i < this->size; i++) {
            this->elements[i] = other.elements[i];
        }
    }

    /*
     * Assignment operator.
     * Input:
     *  - other: another dynamic vector
     * Output:
     *  - copies the content of the given vector into the current vector
     */
    DynamicVector& operator=(const DynamicVector& other) {
        if (this == &other) {
            return *this;
        }

        delete[] this->elements;

        this->size = other.size;
        this->capacity = other.capacity;
        this->elements = new T[this->capacity];

        for (int i = 0; i < this->size; i++) {
            this->elements[i] = other.elements[i];
        }

        return *this;
    }

    /*
     * Destructor.
     */
    ~DynamicVector() {
        delete[] this->elements;
    }

    /*
     * Adds a new element to the vector.
     * Input:
     *  - element: the element to be added
     * Output:
     *  - the element is added at the end of the vector
     */
    void add(const T& element) {
        if (this->size == this->capacity) {
            this->resize();
        }

        this->elements[this->size++] = element;
    }

    /*
     * Returns the number of elements from the vector.
     * Output:
     *  - current size of the vector
     */
    int getSize() const {
        return this->size;
    }

    /*
     * Indexing operator.
     * Input:
     *  - index: position of the required element
     * Output:
     *  - reference to the element from the given position
     */
    T& operator[](int index) {
        return this->elements[index];
    }

    /*
     * Constant indexing operator.
     * Input:
     *  - index: position of the required element
     * Output:
     *  - constant reference to the element from the given position
     */
    const T& operator[](int index) const {
        return this->elements[index];
    }
};

#endif //WEATHERSTATION_DYNAMICVECTOR_H
