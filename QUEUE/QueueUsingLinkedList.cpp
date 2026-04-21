#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this ->data = data;
        this->next = NULL;
    }
};

class Queue{
    public:
    Node* front;
    Node* rear;
    int size;

    Queue(){
        front = NULL;
        rear = NULL;
        size = 0;
    }

    // isEmpty
    bool isEmpty(){
        return front == NULL;
    }

    // push 

    void push(int x){
        if(isEmpty()){
            Node* newnode = new Node(x);
            rear = newnode;
            front = newnode;
            cout<<front->data<<" Added in Queue: "<<endl;
            size++;
            return;
        }else{
            Node* newnode1 = new Node(x);
            if(newnode1 == NULL){
                cout<<"Overflow"<<endl;
            }
            rear ->next = newnode1;
            rear = rear->next;
            cout<<newnode1->data<<" Added in Queue: "<<endl;
            size++;
        }
    }

    // pop
    void pop(){
        if(isEmpty()){
            cout<<"Queue is Empty: "<<endl;
            return;
        }else{
            Node* temp = front;
            cout<<"deleted "<<temp->data<<endl;
            front = front ->next;
            delete temp;
            size--;
        }

        // size--;
    }

    int start(){
        if(isEmpty()){
            cout<<"Queue underflow";
        }else{
            return front->data;
        }
    }

    int end(){
        if(isEmpty()){
            cout<<"Queue underflow";
        }else{
            return rear->data;
        }
    }

    int getsize(){
        return size;
    }
};
int main(){
    Queue q;
    q.push(12);
    q.push(20);
    q.push(18);

    q.pop();
    cout<<endl;
    cout<<q.start();
    cout<<endl;
    cout<<q.end();
    cout<<endl;

    cout<<"size of Queue is: "<<q.getsize()<<endl;

    return 0;
}