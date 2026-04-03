#include "queue.h"
#include <iostream>

using namespace std;

// Конструктор
Queue::Queue(int size) {
    capacity = size;
    arr = new int[capacity];
    frontIndex = 0;
    rearIndex = -1;
    currentSize = 0;
}

// Конструктор копирования
Queue::Queue(const Queue& other) {
    capacity = other.capacity;
    currentSize = other.currentSize;
    frontIndex = other.frontIndex;
    rearIndex = other.rearIndex;

    arr = new int[capacity];
    for (int i = 0; i < capacity; i++) {
        arr[i] = other.arr[i];
    }
}

// Оператор присваивания
Queue& Queue::operator=(const Queue& other) {
    if (this != &other) {
        delete[] arr;

        capacity = other.capacity;
        currentSize = other.currentSize;
        frontIndex = other.frontIndex;
        rearIndex = other.rearIndex;

        arr = new int[capacity];
        for (int i = 0; i < capacity; i++) {
            arr[i] = other.arr[i];
        }
    }
    return *this;
}

Queue::~Queue() {
    delete[] arr;
}

void Queue::enqueue(int value) {
    if (isFull()) {
        cout << "Queue full" << endl;
        return;
    }
    rearIndex = (rearIndex + 1) % capacity;
    arr[rearIndex] = value;
    currentSize++;
}

int Queue::dequeue() {
    if (isEmpty()) {
        cout << "Queue clear" << endl;
        return -1;
    }
    int value = arr[frontIndex];
    frontIndex = (frontIndex + 1) % capacity;
    currentSize--;
    return value;
}


int Queue::front() const {
    if (isEmpty()) {
        cout << "Queue clear!" << endl;
        return -1;
    }
    return arr[frontIndex];
}


bool Queue::isEmpty() const {
    return currentSize == 0;
}


bool Queue::isFull() const {
    return currentSize == capacity;
}


void Queue::clear() {
    frontIndex = 0;
    rearIndex = -1;
    currentSize = 0;
}


int Queue::size() const {
    return currentSize;
}

// Очередь + число
Queue Queue::operator+(int value) const {
    Queue result(capacity);
    for (int i = 0; i < currentSize; i++) {
        result.enqueue(arr[(frontIndex + i) % capacity]);
    }
    result.enqueue(value);
    return result;
}

// Доступ к элементу по индексу
int& Queue::operator[](int index) {
    if (index < 0 || index >= currentSize) {
        cout << "index not in array" << endl;
        return arr[frontIndex];
    }
    return arr[(frontIndex + index) % capacity];
}

// Доступ к элементу по индексу
const int& Queue::operator[](int index) const {
    if (index < 0 || index >= currentSize) {
        cout << "index not in array" << endl;
        return arr[frontIndex];
    }
    return arr[(frontIndex + index) % capacity];
}


void Queue::print() const {
    if (isEmpty()) {
        cout << "Queue empty" << endl;
        return;
    }

    cout << "Queue: ";
    for (int i = 0; i < currentSize; i++) {
        cout << arr[(frontIndex + i) % capacity] << " ";
    }
    cout << endl;
}

// Число + очередь
Queue operator+(int value, const Queue& q) {
    Queue result = q;
    return result + value;
}