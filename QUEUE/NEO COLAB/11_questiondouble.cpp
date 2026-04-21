// Problem Statement



// You are working on a program that manages a deque. The deque initially contains a set of integer elements. 



// Write a program to implement the reversal operation on the deque. Your program should prompt the user to enter the elements of the deque and then output the reversed elements.

// Input format :
// The first line of input consists of the number of elements N in the deque.

// The second line consists of the N deque elements, separated by space.

// Output format :
// The output displays the reversed deque elements, separated by space.



// Refer to the sample output for formatting specifications.

// Code constraints :
// 1 ≤ N ≤ 100

// -100 ≤ deque elements ≤ 100

// Sample test cases :
// Input 1 :
// 5
// 12 59 -91 62 48
// Output 1 :
// 48 62 -91 59 12 
// Input 2 :
// 10
// 7 8 5 3 6 2 5 9 4 1
// Output 2 :
// 1 4 9 5 2 6 3 5 8 7 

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

public:
    // Constructor to initialize the deque
    Deque() {
        head = nullptr;
    }

    // Function to insert an item at the back
    void insertBack(int item) {
        Node* newNode = new Node(item);
        if (head == nullptr) {
            head = newNode; // Set head to the new node if empty
        } else {
            Node* temp = head;
            // Traverse to the end of the deque
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode; // Append the new node at the end
        }
    }

    // Function to print the deque elements in reverse order
    void printReverse(Node* node) {
        if (node == nullptr) {
            return; // Base case for recursion
        }
        printReverse(node->next); // Recursive call to go to the end
        cout << node->data << " "; // Print current node's data after returning
    }

    // Function to print the deque elements
    void print() {
        printReverse(head); // Start the reverse print from head
        cout << endl; // Print new line after output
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
    int N;

    // Input number of elements
    cout << "Enter the number of elements in the deque: ";
    cin >> N;

    // Input elements of the deque
    cout << "Enter the elements of the deque separated by space: ";
    for (int i = 0; i < N; i++) {
        int item;
        cin >> item; // Read each item value
        deque.insertBack(item); // Insert the item into the deque
    }

    // Output the reversed elements
    cout << "Reversed deque elements: ";
    deque.print(); // Print elements in reverse order

    return 0;
}


// by array#include <iostream>
using namespace std;

class Deque {
private:
    int* arr;      // Pointer to the dynamic array
    int maxSize;   // Maximum size of the deque
    int currentSize; // Current number of elements in the deque

public:
    // Constructor to initialize the deque
    Deque(int size) {
        maxSize = size;
        arr = new int[maxSize]; // Dynamic array allocation
        currentSize = 0;        // Initially, the deque is empty
    }

    // Function to insert an item at the back of the deque
    void insertBack(int item) {
        if (currentSize < maxSize) {
            arr[currentSize] = item; // Add item to the array
            currentSize++;            // Increase current size
        } else {
            cout << "Deque is full!" << endl;
        }
    }

    // Function to print the reversed deque elements
    void printReverse() {
        for (int i = currentSize - 1; i >= 0; i--) {
            cout << arr[i] << " "; // Print elements in reverse order
        }
        cout << endl; // New line after printing
    }

    // Destructor to free allocated memory
    ~Deque() {
        delete[] arr; // Free the dynamic array
    }
};

int main() {
    int N;

    // Input number of elements
    cout << "Enter the number of elements in the deque: ";
    cin >> N;

    // Create a deque instance
    Deque deque(N);

    // Input elements of the deque
    cout << "Enter the elements of the deque separated by space: ";
    for (int i = 0; i < N; i++) {
        int item;
        cin >> item; // Read each item value
        deque.insertBack(item); // Insert the item into the deque
    }

    // Output the reversed elements
    cout << "Reversed deque elements: ";
    deque.printReverse(); // Print elements in reverse order

    return 0;
}

