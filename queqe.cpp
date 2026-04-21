#include <iostream>
using namespace std;

class Queue {
    int front, rear;
    int size;
    int* arr;

public:
    Queue(int s) {
        front = -1;
        rear = -1;
        size = s;
        arr = new int[size];
    }
    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return rear == size - 1;
    }
    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full!" << endl;
            return;
        }
        if (front == -1) front = 0; // Set front to 0 if it's the first element
        rear++;
        arr[rear] = value;
        cout << "Enqueued: " << value << endl;
    }

    // Dequeue operation
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Dequeued: " << arr[front] << endl;
        front++;
        if (front > rear) {
            front = rear = -1; // Reset the queue if all elements are dequeued
        }
    }

   
    int getFront() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return arr[front];
    }

    // Display the queue
    void displayQueue() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q(5); // Create a queue with size 5

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    q.displayQueue();

    q.dequeue();
    q.displayQueue();

    cout << "Front element: " << q.getFront() << endl;

    return 0;
}
