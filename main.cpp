#include <iostream>
#include "queue.h"

using namespace std;

int main() {
    Queue q(5);

    cout << "\n1. Add elem 10, 20, 30" << endl;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.print();


    cout << "Queue size: " << q.size() << endl;

    cout << "First elem: " << q.front() << endl;

    cout << "Queue empty?" << (q.isEmpty() ? " Yes" : " No") << endl;

    cout << "Queue full?" << (q.isFull() ? " Yes" : " No") << endl;

    cout << "Elem with index 1: " << q[1] << endl;

    int& ref = q[1];
    cout << "Elem with link q[1]: " << ref << endl;

    // Удаление элемента
    cout << "\nDelete elem: " << q.dequeue() << endl;
    q.print();


    // Сложение очереди + числа
    cout << "\nqueue + 40: ";
    Queue q2 = q + 40;
    q2.print();

    // Сложение числа + очереди
    cout << "5 + queue: ";
    Queue q3 = 5 + q;
    q3.print();

    cout << "\nClear queue" << endl;
    q.clear();
    q.print();

    cout << "Queue clear" << (q.isEmpty() ? " Yes" : " No") << endl;


    return 0;
}