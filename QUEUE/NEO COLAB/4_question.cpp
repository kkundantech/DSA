// Problem Statement



// In a grocery store, customers join a single queue to check out. Implement a system using a linked list to manage this queue. When displaying, the order should be reversed, so the first customer to join appears last. The program should allow customers to join the queue and display the reversed queue.

// Input format :
// The first line of input consists of an integer n, representing the number of customers in the queue.

// The next line consists of n space-separated integers, representing the customer positions.

// Output format :
// If the queue is not empty: Display the customer positions in reverse order.

// If the queue is empty: A message stating that the queue is empty.



// Refer to the sample output for the exact text and format.

// Code constraints :
// 0 ≤ n ≤ 20

// 1 ≤ customer positions ≤ 1000

// Sample test cases :
// Input 1 :
// 3
// 5 10 15
// Output 1 :
// Queue: 15 10 5 
// Input 2 :
// 6
// 10 15 20 25 30 35
// Output 2 :
// Queue: 35 30 25 20 15 10 
// Input 3 :
// 0
// Output 3 :
// Queue is empty.

// You are using GCC
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue() : front(nullptr), rear(nullptr) {}

    bool isEmpty() {
        return front == nullptr;
    }

    void enqueue(int value) {
       //Type your code here
       Node* newnode = new Node(value);
       if(isEmpty()){
           front  = newnode;
           rear = newnode;
           return;
       }else{
          newnode->next = rear;
          rear = newnode;
       }
    
    }

    void display() {
        if(isEmpty()){
            cout<<"Queue is empty ."<<endl;
        }else{
            cout<<"Queue: ";
            Node* temp = rear;
            while(temp != NULL){
                cout<<temp->data<<" ";
                temp  = temp -> next;
            }
            
            cout<<endl;
        }
    
    }
};

int main() {
    Queue queue;

    int numElements;
    cin >> numElements;

    for (int i = 0; i < numElements; i++) {
        int element;
        cin >> element;
        queue.enqueue(element);
    }

    queue.display();

    return 0;
}