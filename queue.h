#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>

class Queue {
private:
    int* arr;
    int frontIndex;
    int rearIndex;
    int currentSize;
    int capacity;

public:
    // Конструктор
    Queue(int size = 100);

    // Правило 3-х
    Queue(const Queue& other);           // Конструктор копирования
    Queue& operator=(const Queue& other); // Оператор присваивания
    ~Queue();                            // Деструктор

    // Добавление элемента
    void enqueue(int value);

    // Удаление элемента
    int dequeue();

    // Просмотр первого элемента
    int front() const;

    // Проверка на пустоту
    bool isEmpty() const;

    // Проверка на заполненность
    bool isFull() const;

    // Очищение очереди
    void clear();

    // Получение размера
    int size() const;

    // Сложение очереди и числа
    Queue operator+(int value) const;
    Queue& operator+=(int value);
//Полученее по индексу
    int& operator[](int index);

    const int& operator[](int index) const;

    void print() const;
};

// Сложение числа и очереди
Queue operator+(int value, const Queue& q);

#endif