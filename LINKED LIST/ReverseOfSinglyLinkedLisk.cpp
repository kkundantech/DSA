#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;


    node(){
        this ->data = 0 ;
        this ->next = NULL;
    }

    node(int data){
        this ->data = data;
        this ->next = NULL;
    }
};

void insertAtHead(int data, node* &head){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        return;
    }
    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;
}

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp ->data<<" ";
        temp = temp ->next;
    }
}
node* reverseByRecursion(node* &prev,node*&curr){
    if(curr == NULL){
        return prev; // base condition
    }

    node* forward = curr->next;
    curr->next = prev;
    reverseByRecursion(curr,forward);6
}

node* reverseByLoop(node* &head){
    node* prev = NULL;
    node* curr = head;

    while( curr != NULL){
        node* temp = curr ->next;
        curr ->next = prev;
        prev = curr;
        curr = temp;
       }

       return prev;
}

node* reverse(node*&prev,node*&curr){
    if(curr == NULL){
        return prev;
    }

    while(curr!= NULL){
        node* temp = curr ->next;
        curr ->next = prev;
        prev = curr;
        curr = temp;
    }

    return reverse(prev,curr);
}
int main(){
    node* head = NULL;
    insertAtHead(10,head);
    insertAtHead(13,head);
    insertAtHead(12,head);
    print(head);
    cout<<endl;
    node* prev = NULL;
    node* curr = head;
    cout<<"Reverse by Recursion: "<<endl;
    head = reverseByRecursion(prev,curr);
    print(head);
    cout<<endl<<"Reverse by Loop: "<<endl;
    head = reverseByLoop(head);
    print(head);
    cout<<endl<<"Reverse by third mathod: "<<endl;
    head = reverseByLoop(head);
    print(head);

    return 0;
}