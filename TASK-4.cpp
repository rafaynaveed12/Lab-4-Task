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

    q.enqueue(2);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(8);

    int sum = 0;

    while (!q.isEmpty()) {
        int value = q.dequeue();

        cout << value << endl;

        sum = sum + value;
    }

    cout << "Sum = " << sum << endl;

    return 0;
}