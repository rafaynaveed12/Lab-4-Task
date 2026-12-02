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

    for (int i = 1; i <= 8; i++) {

        if (i % 2 == 0) {
            q.enqueue(i);
        }
    }

    cout << "Even Numbers:" << endl;

    while (!q.isEmpty()) {
        cout << q.dequeue() << endl;
    }

    return 0;
}