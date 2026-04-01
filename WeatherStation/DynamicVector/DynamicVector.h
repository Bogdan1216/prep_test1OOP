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
     * Resizes the dynamic array when it becomes full.
     * Output:
     *  - capacity is doubled and elements are copied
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
     *  - capacity: initial capacity of the vector
     * Output:
     *  - creates an empty dynamic vector
     */
    DynamicVector(int capacity = 10) {
        this->capacity = capacity;
        this->size = 0;
        this->elements = new T[this->capacity];
    }

    /*
     * Copy constructor.
     * Input:
     *  - other: another dynamic vector
     * Output:
     *  - creates a deep copy of the vector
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
     *  - copies the content of the other vector into the current one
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
     *  - element: element to be added
     * Output:
     *  - element is appended at the end
     */
    void add(const T& element) {
        if (this->size == this->capacity) {
            this->resize();
        }
        this->elements[this->size++] = element;
    }

    /*
     * Returns the current number of elements.
     * Output:
     *  - number of stored elements
     */
    int getSize() const {
        return this->size;
    }

    /*
     * Returns the element from a given position.
     * Input:
     *  - index: position in the vector
     * Output:
     *  - reference to the element from that position
     */
    T& operator[](int index) {
        return this->elements[index];
    }

    /*
     * Returns the element from a given position.
     * Input:
     *  - index: position in the vector
     * Output:
     *  - const reference to the element from that position
     */
    const T& operator[](int index) const {
        return this->elements[index];
    }
};
#endif //PROTEIN_MANAGER_DYNAMICVECTOR_H
