// Single File Programming Question
// Problem Statement



// You have been given the responsibility of designing a queue data structure by utilizing an array-based methodology.



// Write a program that performs the following:

// Enqueue Operation: Implement the enqueue operation to insert integers into the queue. 
// Dequeue Operation: After enqueuing all the elements, perform the dequeue operation. Print the dequeued elements in the order they were enqueued, separated by space. The dequeue operation should continue until the queue is empty.
// Input format :
// The first line of input consists of an integer N, representing the size.

// The second line consists of N integers, representing the elements inside the queue.

// Output format :
// The output prints "Dequeuing elements: " followed by the space-separated dequeued integer elements.



// Refer to the sample output for the exact text and format.

// Code constraints :
// In this scenario, the test cases fall under the following constraints:

// 1 ≤ N ≤ 20

// 1 ≤ elements of the queue ≤ 100

// Sample test cases :
// Input 1 :
// 5
// 1 2 3 4 5
// Output 1 :
// Dequeuing elements: 1 2 3 4 5 
// Input 2 :
// 8
// 45 69 85 25 36 94 17 49
// Output 2 :
// Dequeuing elements: 45 69 85 2



#include<iostream>
using namespace std;
class Queue{
    public:
    int* arr;
    int size;
    int front;
    int rear;
    
    Queue(int size){
       this-> size = size;
        arr = new int[size];
        front = 0;
        rear = 0;
    }
    
    // push
    
    void push(int value){
        if(rear == size){
            // full
            cout<<"Queue Overflow: "<<endl;
            return;
        }else{
            arr[rear] = value;
            rear++;
        }
    }
    
    void pop(){
        if(front == rear){
            cout<<"Queue Underflow: "<<endl;
        }else{
            cout<<arr[front]<<" ";
            front++;
        }
    }
    


    // Print all dequeued elements
    void printpop() {
        cout << "Dequeuing elements: ";
        while (front != rear) { // Continue until the queue is empty
            pop();
        }
        cout << endl;
    }

    
};

int main() {
   int n;
   cin>>n;
   
   Queue q(n);
   
    for(int i = 0 ; i < n ; i++){
        int data;
        cin>>data;
        q.push(data);
    }
   q.printpop();
    
    return 0;
}