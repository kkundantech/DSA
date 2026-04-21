#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* prev;

    node(){
        this->data = 0;
        this->next = NULL;
        this->prev = NULL;
    }

    node(int data){
        this->data = data;
        this->next = NULL;
        this->prev =NULL;
    }
};

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp ->next;
    }
}

int Length(node* &head){
    int len = 0;
    node* temp = head;
    while(temp != NULL){
        temp = temp ->next;
        len++;
    }

    return len;
}

void insertionAtHead(int data ,node* &head , node* &tail){
    if(head == NULL){
        node* newnode = new node(data);
        tail = newnode;
        head = newnode;
        return;
    } 

    node* newnode = new node(data);
    head ->prev = newnode;
    newnode->next = head;
    head = newnode;

}

void insertionAtTail(int data ,node* &head , node* &tail){
    if(head == NULL){
        node* newnode = new node(data);
        tail = newnode;
        head = newnode;
        return;
    }

    node* newnode = new node(data);
    tail ->next = newnode;
    newnode ->prev = tail;
    tail =  newnode;


}

void insertAtPosition(int position,int data, node* head , node* tail){
    if(head == NULL){
        node* newnode = new node(data);
        tail = newnode;
        head = newnode;
        return;
    }

    if(position ==  1){
        insertionAtHead(data,head,tail);
        return;
    }

    int len = Length(head);
    if(position > len){
        insertionAtTail(data,head,tail);
        return;
    }

    int  i = 1;
    node* prevnode = head;
    while(i<position-1){
        prevnode = prevnode->next;
        i++;
    }
    
    node* curr_node = prevnode ->next;
    node* newnode = new node(data);

    prevnode ->next = newnode;
    newnode ->prev = prevnode;

   curr_node  ->prev = newnode;
   newnode ->next  = curr_node;  


}


int main(){
    node* head = NULL;
    node* tail = NULL;
    insertionAtHead(12,head,tail);
    insertionAtHead(32,head,tail);

    print(head);
    cout<<endl;

    insertionAtTail(4,head,tail);
    insertionAtTail(54,head,tail);
    print(head);
    cout<<endl;

    insertAtPosition(67,33,head,tail);
    print(head);
    cout<<endl;
    insertAtPosition(6,322,head,tail);
    print(head);

}