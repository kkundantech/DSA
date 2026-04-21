// Problem Statement



// Meet Alex, a computer science student who loves solving programming challenges. 



// Today, Alex is tasked with creating a program to simulate a stack data structure using linked lists. 



// The objective is to provide a menu-driven interface for performing essential stack operations: 

// Push elements onto the stack
// Pop elements from the stack 
// Display the current stack contents


// Additionally, Alex needs to ensure that the program handles stack underflow conditions. Help him to accomplish the task.

// Input format :
// The input consists of integers corresponding to the operation that needs to be performed:

// Choice 1: Push the integer value onto the stack. If the choice is 1, the following input is a space-separated integer, representing the element to be pushed onto the stack.

// Choice 2: Pop the integer from the stack.

// Choice 3: Display the elements in the stack.

// Choice 4: Exit the program.

// Output format :
// The output displays messages according to the choice and the status of the stack:

// If the choice is 1, push the given integer to the stack and display the following: "[value] is pushed onto the stack"
// If the choice is 2, pop the integer from the stack and display the following: "[value] is popped from the stack"
// If the choice is 2, and if the stack is empty without any elements, print "Stack Underflow"
// If the choice is 3, print the elements in the stack in the format: "Elements in the stack: ", followed by the space-separated values.
// If the choice is 3, and there are no elements in the stack, print "Stack is empty"
// If the choice is 4, exit the program and display the following: "Exiting the program"
// If any other choice is entered, print "Invalid choice"


// Refer to the sample output for the exact text.

// Code constraints :
// Choice: 1, 2, 3, or 4

// Sample test cases :
// Input 1 :
// 1 6
// 1 7
// 3
// 2
// 4
// Output 1 :
// 6 is pushed onto the stack
// 7 is pushed onto the stack
// Elements in the stack: 7 6 
// 7 is popped from the stack
// Exiting the program
// Input 2 :
// 5
// 4
// Output 2 :
// Invalid choice
// Exiting the program
// Input 3 :
// 2
// 4
// Output 3 :
// Stack Underflow
// Exiting the program
// Input 4 :
// 3
// 4
// Output 4 :
// Stack is empty
// Exiting the program

// You are using GCC
#include <iostream>
using namespace std;

// Class representing a Node in the linked list
class Node {
public:
    int data;
    Node* next;

    // Constructor to initialize a new node
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Class representing a Stack using linked list
class Stack {
private:
    Node* top;  // Pointer to the top of the stack

public:
    // Constructor to initialize the stack
    Stack() {
        top = nullptr;  // Initially, the stack is empty
    }

    // Function to push an element onto the stack
    void push(int value) {
        Node* newNode = new Node(value);  // Create a new node
        newNode->next = top;              // Link the new node to the current top
        top = newNode;                    // Update the top to the new node
        cout << value << " is pushed onto the stack" << endl;
    }

    // Function to pop an element from the stack
    void pop() {
        if (top == nullptr) {
            cout << "Stack Underflow" << endl;  // Check for underflow
        } else {
            cout << top->data << " is popped from the stack" << endl;
            Node* temp = top;  // Temporarily hold the top node
            top = top->next;   // Move the top to the next node
            delete temp;       // Free memory of the old top node
        }
    }

    // Function to display the elements in the stack
    void display() {
        if (top == nullptr) {
            cout << "Stack is empty" << endl;
        } else {
            cout << "Elements in the stack: ";
            Node* temp = top;
            while (temp != nullptr) {
                cout << temp->data << " ";  // Print data of each node
                temp = temp->next;          // Move to the next node
            }
            cout << endl;
        }
    }
};

int main() {
    Stack stack;
    int choice, value;

    // Initially setting the condition to true for entering the loop
    while (true) {
        // cout << "\nEnter your choice (1: Push, 2: Pop, 3: Display, 4: Exit): ";
        cin >> choice;

        if (choice == 1) {
            // cout << "Enter value to push: ";
            cin >> value;
            stack.push(value);
        } 
        else if (choice == 2) {
            stack.pop();
        } 
        else if (choice == 3) {
            stack.display();
        } 
        else if (choice == 4) {
            cout << "Exiting the program" << endl;
            break;  // Exit the loop when the user chooses to quit
        } 
        else {
            cout << "Invalid choice" << endl;
        }
    }

    return 0;
}