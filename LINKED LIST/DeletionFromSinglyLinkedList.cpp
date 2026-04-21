#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(){
        this ->data = 0;
        this->next = NULL;
    }
    node(int data){
        this ->data = data;
        this ->next =NULL;
    }
};

void insertAtHead(int data,node* &head , node*&tail){
    if(head == NULL){
        node* newnode = new node(data);
        tail = newnode;
        head = newnode;
        return;
    }

    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;


}

void insertAtTail(int data, node* &head , node*&tail){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }
    node* newnode = new node(data);
    tail ->next = newnode;
    tail = newnode;
}

int length(node* &head){
    int len = 0;
    node* temp = head;
    while( temp != NULL){
        temp = temp ->next;
        len++;
    }

    return len;
}

void insertAtAnyPosition(int position ,int data,node* &head , node* &tail){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }

    if(position == 1){
        insertAtHead(data,head,tail);
        return;
    }

    int len = length(head);

    if(position > len){
        insertAtTail(data,head,tail);
        return;
    }

    int i = 1;
    node* prev = head;
    while(i<position - 1){
        prev = prev ->next;
        i++;
    }
    
    node* curr = prev->next;
    node*newnode = new node(data);

    prev->next = newnode;
    newnode ->next = curr;
}

void deletionFromArray(int position , node* &head, node* &tail){

    // delete the head
    if(position == 1){
        node* temp = head;
        head = head ->next;
        temp ->next = NULL;
        delete temp;/// so sad
        return;
    }

    // delete the tail.
int len = length(head);
if(position == len){
    int i = 1;
    node* prev = head;
    while(i<position -1){
        prev = prev->next;
        i++;
    }

    prev ->next =NULL;
    node* temp = tail;
    prev = tail;
    delete temp;
    return;
}
// delete at any posotion

int j = 1;
node* prenode = head;
while(j<position-1){
    prenode = prenode ->next;
    j++;
}

node* currnode = prenode ->next;
prenode-> next = currnode ->next;
currnode -> next= NULL;
delete currnode;

}

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp ->next;
    }
}
int main(){
    node* head = NULL;
    node * tail = NULL;
    insertAtHead(10,head,tail);
    insertAtHead(40,head,tail);
    insertAtHead(70,head,tail);
    insertAtHead(90,head,tail);
    print(head);
    cout<<endl;
    cout<<"After connection in tail...."<<endl;
    insertAtTail(93,head,tail);
    insertAtTail(41,head,tail);
    insertAtTail(3,head,tail);
    insertAtTail(4,head,tail);

    print(head);
    cout<<endl;
    cout<<"After connection in anypoint...."<<endl;
    insertAtAnyPosition(10,23,head,tail);
    print(head);
    cout<<endl;

    int l = length(head);
    cout<<"length  " <<l<<endl;
    // cout<<"After deleting frist node: "<<endl;
    // deletionFromArray(1,head,tail);
    // print(head);
    // cout<<endl;
    // cout<<"Last value delete"<<endl;
    // deletionFromArray(8,head,tail);
    // print(head);

    deletionFromArray(9,head,tail);   // here we can delete from any where:
    print(head);

    return 0;
}