// Problem Statement



// Imagine you are designing an event registration system for a conference. As part of the system, you need to implement a queue data structure using an array that stores only the even numbers representing the registration IDs of the participants. 



// The queue will be used to keep track of the order in which participants register for the event.

// Input format :
// The first line of input consists of an integer n, representing the number of participants to register.

// The second line consists of n integers, representing the registration IDs of the participants.

// Output format :
// The output prints only the even number registration IDs of the participants in the order they registered, separated by space.

// For odd registration IDs, print "Invalid element [element], only even numbers can be enqueued".



// Refer to the sample output for formatting specifications.

// Code constraints :
// The maximum size of the queue is 100.

// Sample test cases :
// Input 1 :
// 6
// 2 4 6 8 10 12
// Output 1 :
// 2 4 6 8 10 12 
// Input 2 :
// 4
// 14 36 55 48
// Output 2 :
// Invalid element 55, only even numbers can be enqueued
// 14 36 48 
// Input 3 :
// 5
// 45 67 24 65 78
// Output 3 :
// Invalid element 45, only even numbers can be enqueued
// Invalid element 67, only even numbers can be enqueued
// Invalid element 65, only even numbers can be enqueued
// 24 78 


#include<iostream>
using namespace std;

class Queue{
    public:
    int* arr;
    int size;
    int front;
    int rear;
    
    Queue(int size){
        this -> size = size;
        arr = new int[size];
        front = 0;
        rear = 0;
    }
    
    
    // push
    
    void enqueue(int id){
        if(id % 2 == 0){
            if(rear == size){
                cout<<"Queue Overflow: "<<endl;
                return 
                ;
            }else
            {
                arr[rear] = id;
                rear++;
            }
        }else
        {
            cout<<"Invalid element "<<id<<", only even numbers can be enqueued"<<endl;
        }
    }
    
    // print
    
    void print(){
        for(int i = 0 ; i <rear ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    
};
int main(){
    
    int n;
    cin>>n;
    Queue q(n);
    for(int i = 0 ; i < n ; i++){
        int id;
        cin>>id;
        q.enqueue(id);
    }
    
    q.print();
    return 0;
}