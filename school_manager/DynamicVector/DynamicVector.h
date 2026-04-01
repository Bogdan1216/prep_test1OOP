#ifndef ASSIGNMENT_DYNAMICVECTOR_H
#define ASSIGNMENT_DYNAMICVECTOR_H
#pragma once

template <typename T>
class DynamicVector {
private:
    T* elements;
    int size;
    int capacity;

    /*
     * Resizes the internal array when needed.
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
     *  - element is added to the end
     */
    void add(const T& element) {
        if (size == capacity) {
            resize();
        }
        elements[size++] = element;
    }

    /*
     * Removes the element from a given position.
     * Input:
     *  - position: index of element to remove
     * Output:
     *  - removes the element if position is valid
     */
    void remove(int position) {
        if (position < 0 || position >= size) {
            return;
        }

        for (int i = position; i < size - 1; i++) {
            elements[i] = elements[i + 1];
        }
        size--;
    }

    /*
     * Returns the current number of elements.
     * Output:
     *  - vector size
     */
    int getSize() const {
        return size;
    }

    /*
     * Access operator.
     * Input:
     *  - index: requested position
     * Output:
     *  - reference to the element from index
     */
    T& operator[](int index) {
        return elements[index];
    }

    /*
     * Access operator for const objects.
     * Input:
     *  - index: requested position
     * Output:
     *  - const reference to the element from index
     */
    const T& operator[](int index) const {
        return elements[index];
    }
};

#endif //ASSIGNMENT_DYNAMICVECTOR_H