#include <iostream>
using namespace std;

class Queue {
    int arr[5];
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
        return rear == 4;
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

    for (int i = 1; i <= 5; i++) {
        q.enqueue(i * i);
    }

    q.enqueue(36);

    cout << "Dequeued values:" << endl;

    while (!q.isEmpty()) {
        cout << q.dequeue() << endl;
    }

    return 0;
}