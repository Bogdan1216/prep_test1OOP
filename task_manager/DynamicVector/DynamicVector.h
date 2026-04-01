#ifndef SCORE_MANAGER_DYNAMICVECTOR_H
#define SCORE_MANAGER_DYNAMICVECTOR_H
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
     *  - capacity is doubled and elements are copied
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
     * Adds an element to the vector.
     * Input:
     *  - element: element to add
     * Output:
     *  - element is added at the end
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
     *  - current number of elements
     */
    int getSize() const {
        return size;
    }

    /*
     * Indexing operator.
     * Input:
     *  - index: position in vector
     * Output:
     *  - reference to the element at that position
     */
    T& operator[](int index) {
        return elements[index];
    }

    /*
     * Indexing operator for const objects.
     * Input:
     *  - index: position in vector
     * Output:
     *  - const reference to the element at that position
     */
    const T& operator[](int index) const {
        return elements[index];
    }
};

#endif //SCORE_MANAGER_DYNAMICVECTOR_H
