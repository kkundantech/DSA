#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;

    node(){
        this -> data = 0;
        this -> next = NULL;
    }

    node(int data){
        this ->data= data;
        this ->next = NULL;
    }
};

void insertAtHead(node* &head , int data){
    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;
}

void insertAtTail(node* &tail , int data){
    node* newtail = new node(data);
    tail ->next = newtail;
    tail = newtail;
}

void print(node* head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp -> data <<" ";
        temp = temp ->next; 
    }
}




int main(){
    node* head = new node(10);  // head and tail yahi hai
    node* tail = head;
// By setting tail = head;,
//you're indicating that the first and only node in the list is both the head and the tail. 
//From here, you can add more elements to the tail of the list.
//If you don't set the tail to point to head initially,
//tail would point to some other, 
// disconnected node, and you wouldn't be able to correctly manage the tail of the list

    insertAtHead(head,20);
    insertAtHead(head,30);
    insertAtHead(head,40);
    insertAtHead(head,50);
    insertAtHead(head,60);

    insertAtTail(tail , 56);
    insertAtTail(tail , 54);
    insertAtTail(tail , 36);
    insertAtTail(tail , 76);
    print(head);


    
    // insertAtTail(tail , 56);
    // insertAtTail(tail , 54);
    // insertAtTail(tail , 36);
    // insertAtTail(tail , 76);
    // print(tail);

    return 0;
}