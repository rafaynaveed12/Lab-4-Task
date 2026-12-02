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

    void enqueue(int value) {
        rear++;
        arr[rear] = value;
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

    q.enqueue(3);
    q.enqueue(6);
    q.enqueue(9);
    q.enqueue(12);

    cout << "Removed: " << q.dequeue() << endl;
    cout << "Removed: " << q.dequeue() << endl;

    if (q.isEmpty()) {
        cout << "Queue is Empty" << endl;
    }
    else {
        cout << "Queue is Not Empty" << endl;
    }

    return 0;
}