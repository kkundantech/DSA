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

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp ->data<<" ";
        temp = temp->next;
    }
}
int main(){
    node* head = new node(20);
    insertAtHead(head,50);
    insertAtHead(head,560);
    insertAtHead(head,53440);
    insertAtHead(head,5034);
    insertAtHead(head,502);
    insertAtHead(head,5032);
    insertAtHead(head,502);
    insertAtHead(head,520);
    print(head);
    return 0;
}