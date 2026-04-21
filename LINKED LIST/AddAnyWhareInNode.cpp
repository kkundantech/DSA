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

void insertAtHead(node* &head,int data){
    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;
}

void insertAtTail(node* &tail , int data){
    node* newnode = new node(data);
    tail ->next = newnode;
    tail = newnode;
}



int lenght(node* &head){
    int len = 0;
    node* temp = head;
    while(temp != NULL){
        temp = temp ->next;
        len++;
    }
    return len;
}

void insertAtPosition(int data , int position , node* &head , node* &tail){
    if(position == 0){
        insertAtHead(head,data);
        return;
    }
    int  len = lenght(head);
    if(position > len){
        insertAtTail(tail,data);
        return;
    }
    int i = 1;
    node* prev = head;
    while(i < position){
        prev = prev ->next;
        i++;
    }
    node* curr = prev ->next;
    node* newnode = new node(data);
    newnode ->next = curr;
    prev ->next = newnode;
}

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp ->data<<" ";
        temp = temp->next;
    }
}
int main(){
    node* head = new node(40);
    node* tail = head;
    insertAtHead(head,50);
    insertAtHead(head,530);
    insertAtTail(tail,60);
    insertAtTail(tail,55);
    print(head);
    cout<<endl;
    int len = lenght(head);
    cout<<"length before adding any data in mid: "<<len<<endl;
    cout<<"After Add in any position"<<endl;
    insertAtPosition(67 , 2, head,tail);
    // insertAtPosition(67 , 0 , head,tail);
    print(head);
    return 0;
}