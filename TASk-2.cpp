#include <iostream>
using namespace std;

class Queue {
    int arr[4];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    bool isEmpty() {
        return front > rear;
    }

    bool isFull() {
        return rear == 3;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is Full!" << endl;
        }
        else {
            rear++;
            arr[rear] = value;
        }
    }

    int dequeue() {
        if (isEmpty()) {
            return -1;
        }

        int value = arr[front];
        front++;
        return value;
    }
};

int main() {
    Queue q;

    q.enqueue(5);
    q.enqueue(10);
    q.enqueue(15);

    cout << "Removed: " << q.dequeue() << endl;
    cout << "Removed: " << q.dequeue() << endl;

    q.enqueue(20);

    cout << "Remaining elements:" << endl;

    while (!q.isEmpty()) {
        cout << q.dequeue() << endl;
    }

    return 0;
}