#ifndef BILLS_DYNAMICVECTOR_H
#define BILLS_DYNAMICVECTOR_H
#pragma once
#include <stdexcept>

/*
    Generic dynamic vector class.
*/
template <typename T>
class DynamicVector {
private:
    T* elements;
    int capacity;
    int length;

    /*
        Resizes the internal storage.

        Input:
        - newCapacity: integer, the new capacity

        Output:
        - reallocates the internal array
    */
    void resize(int newCapacity) {
        T* newElements = new T[newCapacity];
        for (int i = 0; i < length; i++) {
            newElements[i] = elements[i];
        }
        delete[] elements;
        elements = newElements;
        capacity = newCapacity;
    }

public:
    /*
        Default constructor.

        Input:
        - capacity: integer, optional initial capacity

        Output:
        - creates an empty dynamic vector
    */
    explicit DynamicVector(int capacity = 10) : capacity(capacity), length(0) {
        elements = new T[this->capacity];
    }

    /*
        Copy constructor.

        Input:
        - other: DynamicVector<T>, the vector to copy

        Output:
        - creates a copy of the given vector
    */
    DynamicVector(const DynamicVector<T>& other) : capacity(other.capacity), length(other.length) {
        elements = new T[capacity];
        for (int i = 0; i < length; i++) {
            elements[i] = other.elements[i];
        }
    }

    /*
        Assignment operator.

        Input:
        - other: DynamicVector<T>, the vector to copy

        Output:
        - copies the content of the given vector
    */
    DynamicVector<T>& operator=(const DynamicVector<T>& other) {
        if (this == &other) {
            return *this;
        }

        delete[] elements;
        capacity = other.capacity;
        length = other.length;
        elements = new T[capacity];

        for (int i = 0; i < length; i++) {
            elements[i] = other.elements[i];
        }

        return *this;
    }

    /*
        Destructor.

        Input:
        - none

        Output:
        - frees the allocated memory
    */
    ~DynamicVector() {
        delete[] elements;
    }

    /*
        Adds an element to the end of the container.

        Input:
        - element: element of type T

        Output:
        - the element is added to the dynamic vector
    */
    void add(const T& element) {
        if (length == capacity) {
            resize(capacity * 2);
        }
        elements[length++] = element;
    }

    /*
        Updates the element from a given position.

        Input:
        - position: integer, valid position
        - element: element of type T, the new value

        Output:
        - replaces the element from the given position

        Throws:
        - std::out_of_range if the position is invalid
    */
    void setElement(int position, const T& element) {
        if (position < 0 || position >= length) {
            throw std::out_of_range("Invalid position.");
        }
        elements[position] = element;
    }

    /*
        Removes the element from a given position.

        Input:
        - position: integer, valid position

        Output:
        - removes the element from the given position

        Throws:
        - std::out_of_range if the position is invalid
    */
    void remove(int position) {
        if (position < 0 || position >= length) {
            throw std::out_of_range("Invalid position.");
        }

        for (int i = position; i < length - 1; i++) {
            elements[i] = elements[i + 1];
        }
        length--;
    }

    /*
        Returns the current number of elements.

        Input:
        - none

        Output:
        - integer, the size of the vector
    */
    int size() const {
        return length;
    }

    /*
        Returns true if the vector is empty.

        Input:
        - none

        Output:
        - true if the vector is empty, false otherwise
    */
    bool isEmpty() const {
        return length == 0;
    }

    /*
        Returns the element from a given position.

        Input:
        - position: integer, valid position

        Output:
        - reference to the element from the given position

        Throws:
        - std::out_of_range if the position is invalid
    */
    T& getElement(int position) {
        if (position < 0 || position >= length) {
            throw std::out_of_range("Invalid position.");
        }
        return elements[position];
    }

    /*
        Returns the element from a given position.
        Const version.

        Input:
        - position: integer, valid position

        Output:
        - const reference to the element from the given position

        Throws:
        - std::out_of_range if the position is invalid
    */
    const T& getElement(int position) const {
        if (position < 0 || position >= length) {
            throw std::out_of_range("Invalid position.");
        }
        return elements[position];
    }
};

#endif //BILLS_DYNAMICVECTOR_H