#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data  = data;
        this->next = NULL;
    }
};

class Stack{
    public:
    Node* top;
    int size;

    Stack(){
        top = NULL;
        size = 0;
    }

    // push

    void push(int value){
        Node* temp = new Node(value);
        if(temp == NULL){
            cout<<"Over flow: "<<endl;  // if heap is full.... joki hoga nhi 
        }else{
        temp ->next = top;
        top = temp;
        cout<<top->data<<" Added in the Stack: "<<endl;
        size++;
        }   
    }

    // pop

    void pop(){
        if(top == NULL){
            cout<<"Stack is Empty: "<<endl;
            return;
        }else{
            Node* temp = top;
            top  = top ->next;
            // cout<<"Deleted element is "<<temp->data<<endl;
            delete temp;
            size--;
        }
    }

    // peek
    int peek(){
        if(top == NULL){
            cout<<"Stack is empty: "<<endl;
            return -1;
        }else{
            return top ->data;
        }
    }

    // IsEmpty
    bool IsEmpty(){
        return top == NULL;
    }

    // size

    int getsize(){
        return size;
    }
};

int main(){
    Stack s;
    s.push(12);
    s.push(13);
    s.push(15);
    s.push(19);

//    while(!s.IsEmpty()){
//     cout<<s.peek()<<" ";
//     s.pop();
//    }
while(!s.IsEmpty()){
    cout<<s.peek()<<" ";
    s.pop();
}

   
    return 0;
}