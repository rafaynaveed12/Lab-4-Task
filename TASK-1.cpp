
#include <iostream>
using namespace std;

class Queue {
    int arr[100];
    int front, rear, size;

public:
    Queue(int s) {
        size = s;
        front = 0;
        rear = -1;
    }

    bool isEmpty() {
        return front > rear;
    }

    bool isFull() {
        return rear == size - 1;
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
        else {
            int value = arr[front];
            front++;
            return value;
        }
    }
};

int main() {

    
    cout << "\nExample 1: Enqueue and Dequeue" << endl;

    Queue q1(5);

    for (int i = 1; i <= 4; i++) {
        q1.enqueue(i * 10);
    }

    while (!q1.isEmpty()) {
        cout << q1.dequeue() << endl;
    }


   
    cout << "\nExample 2: Enqueue Again" << endl;

    Queue q2(4);

    q2.enqueue(5);
    q2.enqueue(10);
    q2.enqueue(15);

    cout << "Removed: " << q2.dequeue() << endl;
    cout << "Removed: " << q2.dequeue() << endl;

    q2.enqueue(20);

    while (!q2.isEmpty()) {
        cout << q2.dequeue() << endl;
    }


   
    cout << "\nExample 3: Queue Overflow" << endl;

    Queue q3(6);

    for (int i = 1; i <= 5; i++) {
        q3.enqueue(i * i);
    }

    q3.enqueue(36);

    while (!q3.isEmpty()) {
        cout << q3.dequeue() << endl;
    }


  
    cout << "\nExample 4: Sum of Queue" << endl;

    Queue q4(5);

    q4.enqueue(2);
    q4.enqueue(4);
    q4.enqueue(6);
    q4.enqueue(8);

    int sum = 0;

    while (!q4.isEmpty()) {
        int value = q4.dequeue();
        cout << value << endl;
        sum = sum + value;
    }

    cout << "Sum = " << sum << endl;


    cout << "\nExample 5: Dequeue Only Two" << endl;

    Queue q5(5);

    q5.enqueue(3);
    q5.enqueue(6);
    q5.enqueue(9);
    q5.enqueue(12);

    cout << "Removed: " << q5.dequeue() << endl;
    cout << "Removed: " << q5.dequeue() << endl;

    if (q5.isEmpty()) {
        cout << "Queue is Empty" << endl;
    }
    else {
        cout << "Queue is Not Empty" << endl;
    }



    cout << "\nExample 6: Even Numbers" << endl;

    Queue q6(5);

    for (int i = 1; i <= 8; i++) {
        if (i % 2 == 0) {
            q6.enqueue(i);
        }
    }

    while (!q6.isEmpty()) {
        cout << q6.dequeue() << endl;
    }

    return 0;
}
