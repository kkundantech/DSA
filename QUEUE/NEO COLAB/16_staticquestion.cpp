// Problem Statement



// Aaron is learning data structures, and his teacher gave him a task related to the queue data structure. The queue should be implemented as a linked list, where each node holds a customer's ID.



// He is required to implement a simple program that supports the following operations:

// Enqueue: Add a customer's ID to the end of the queue.
// Dequeue: Remove and return the customer's ID from the front of the queue.
// Display: Display the current customer IDs in the queue.


// Your task is to help Aaron implement the operations mentioned above.

// Input format :
// The input consists of integers corresponding to the operation that needs to be performed:

// Choice 1: Enqueue the customer ID into the queue. If the choice is 1, the following input is a space-separated integer, representing the customers' ID to be enqueued into the queue.

// Choice 2: Dequeue a customer ID from the queue.

// Choice 3: Display the customer IDs in the queue.

// Choice 4: Exit the queue

// Output format :
// The output displays messages according to the choice and the status of the queue:



// If the choice is 1:

// Insert the given customer ID into the queue and display "Customer ID X is enqueued" where X is the customer ID that is inserted.
// If the choice is 2:

// Dequeue a customer ID from the queue and display "Dequeued customer ID: " followed by the corresponding ID that is dequeued.
// If the queue is empty without any elements, print "Queue is empty".
// If the choice is 3:

// The output prints "Customer IDs in the queue are: " followed by the space-separated customer IDs present in the queue.
// If there are no elements in the queue, print "Queue is empty".
// If the choice is 4:

// Exit the program.
// If any other choice is entered, print "Invalid option".



// Refer to the sample output for the exact text and format.

// Code constraints :
// Choice: 1, 2, or 3.

// Sample test cases :
// Input 1 :
// 1 24
// 1 36
// 1 47
// 3
// 2
// 2
// 3
// 4
// Output 1 :
// Customer ID 24 is enqueued
// Customer ID 36 is enqueued
// Customer ID 47 is enqueued
// Customer IDs in the queue are: 24 36 47 
// Dequeued customer ID: 24
// Dequeued customer ID: 36
// Customer IDs in the queue are: 47 
// Input 2 :
// 1 54
// 1 36
// 3
// 2
// 2
// 2
// 3
// 4
// Output 2 :
// Customer ID 54 is enqueued
// Customer ID 36 is enqueued
// Customer IDs in the queue are: 54 36 
// Dequeued customer ID: 54
// Dequeued customer ID: 36
// Queue is empty
// Queue is empty
// Input 3 :
// 1 15
// 1 19
// 3
// 2
// 3
// 4
// Output 3 :
// Customer ID 15 is enqueued
// Customer ID 19 is enqueued
// Customer IDs in the queue are: 15 19 
// Dequeued customer ID: 15
// Customer IDs in the queue are: 19 
// Input 4 :
// 5
// 3
// 4
// Output 4 :
// Invalid option
// Queue is empty

#include <iostream>
using namespace std;

// Node class to represent each customer in the queue
class Node {
public:
    int customerID;
    Node* next;
    
    Node(int id) {
        customerID = id;
        next = nullptr;
    }
};

// Queue class to manage enqueue, dequeue, and display operations
class Queue {
private:
    Node* front;
    Node* rear;

public:
    // Constructor initializes an empty queue
    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    // Function to enqueue a customer ID
    void enqueue(int id) {
        Node* newNode = new Node(id);
        if (rear == nullptr) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Customer ID " << id << " is enqueued" << endl;
    }

    // Function to dequeue a customer ID
    void dequeue() {
        if (front == nullptr) {
            cout << "Queue is empty" << endl;
        } else {
            Node* temp = front;
            cout << "Dequeued customer ID: " << temp->customerID << endl;
            front = front->next;
            if (front == nullptr) {
                rear = nullptr;  // If the queue becomes empty, rear should be null
            }
            delete temp;
        }
    }

    // Function to display the queue
    void display() {
        if (front == nullptr) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Customer IDs in the queue are: ";
            Node* temp = front;
            while (temp != nullptr) {
                cout << temp->customerID << " ";
                temp = temp->next;
            }
            cout << endl;
        }
    }
};

int main() {
    Queue queue;
    int choice, customerID;

    while (true) {
        // cout << "\nEnter your choice (1: Enqueue, 2: Dequeue, 3: Display, 4: Exit): ";
        cin >> choice;

        switch (choice) {
            case 1:
                // cout << "Enter customer ID to enqueue: ";
                cin >> customerID;
                queue.enqueue(customerID);
                break;
            case 2:
                queue.dequeue();
                break;
            case 3:
                queue.display();
                break;
            case 4:
                return 0;  // Exit the program
            default:
                cout << "Invalid option" << endl;
        }
    }
}