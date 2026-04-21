#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;

    node(int data){
        this -> data = data;
        this -> next = NULL;
    }
};

void insertAtTail(node* &tail,int data){
    node* newnode = new node(data);
    tail ->next = newnode;
    tail = newnode;
}

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp ->data<<" ";
        temp = temp->next;
    }
}
int main(){
    node* head = new node(50);
    node* tail = head; //  yaha haed banana padega kyuki tail last value me add hota hai esiliye print function bus last value print krega
    insertAtTail(tail,50);
    print(head);
    return 0;
}