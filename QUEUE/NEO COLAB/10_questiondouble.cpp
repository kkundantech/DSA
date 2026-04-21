// Problem Statement



// Emily is organizing a list of items using a deque (double-ended queue) and needs to know the total number of items entered. Each item is represented by an integer value. Write a program to help Emily determine the total count of items in the deque.

// Input format :
// The input consists of multiple integers representing item values, terminated by -1.

// Output format :
// The output prints the total number of items entered in the deque.



// Refer to the sample output for formatting specifications.

// Code constraints :
// 1 ≤ item values ≤ 100

// Sample test cases :
// Input 1 :
// 1 2 3 4 -1
// Output 1 :
// 4
// Input 2 :
// 17 29 36 -1
// Output 2 :
// 3

#include <iostream>
using namespace std;

int main() {
    int itemCount = 0; // Variable to count the items
    int item;          // Variable to store the current item value

    // Input loop
    while (true) {
        cin >> item; // Read the current item value

        // Check for termination condition
        if (item == -1) {
            break; // Exit the loop if -1 is entered
        }

        // Increment the item count
        itemCount++;
    }

    // Output the total count of items
    cout << itemCount << endl;

    return 0;
}


// by using linkedlist

#include <iostream>
using namespace std;

// Node structure for the linked list
class Node {
public:
    int data;       // Value of the item
    Node* next;     // Pointer to the next node

    // Constructor to initialize a node
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Deque class using linked list
class Deque {
private:
    Node* head;     // Pointer to the front of the deque
    Node* tail;     // Pointer to the rear of the deque

public:
    // Constructor to initialize the deque
    Deque() {
        head = nullptr;
        tail = nullptr;
    }

    // Function to insert an item at the back
    void insertBack(int item) {
        Node* newNode = new Node(item);
        if (head == nullptr) {
            // If the deque is empty, set head and tail to the new node
            head = newNode;
            tail = newNode;
        } else {
            // Add the new node at the end
            tail->next = newNode;
            tail = newNode; // Update the tail
        }
    }

    // Function to count the number of items in the deque
    int countItems() {
        int count = 0;
        Node* current = head;
        while (current != nullptr) {
            count++;
            current = current->next; // Move to the next node
        }
        return count;
    }

    // Destructor to clean up memory
    ~Deque() {
        Node* current = head;
        while (current != nullptr) {
            Node* nextNode = current->next;
            delete current; // Free memory
            current = nextNode; // Move to the next node
        }
    }
};

int main() {
    Deque deque; // Create a deque instance
    int item;

    // Input loop
    while (true) {
        cin >> item; // Read the current item value

        // Check for termination condition
        if (item == -1) {
            break; // Exit the loop if -1 is entered
        }

        // Insert the item into the deque
        deque.insertBack(item);
    }

    // Output the total count of items
    int totalItems = deque.countItems();
    cout << totalItems << endl;

    return 0;
}