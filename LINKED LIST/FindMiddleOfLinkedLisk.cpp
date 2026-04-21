#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;

    node(int data){
        this->data =data;
        this->next = NULL;
    }
};

void insertAtHead(node* &head , int data){
    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;
    }

node* FindMiddle(node* &head){
    if(head == NULL){
        cout<<"LL is empty";
        return head;
    }

    if(head-> next == NULL){
        return head;
    }

    node* slow = head;
    node* fast = head ->next; // ye question pr depend krta hai...

    while(slow != NULL && fast != NULL){
        fast = fast ->next;
        if(fast != NULL){
            fast = fast ->next;
            slow = slow ->next;
        }
    }

    return slow;
}
void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp ->data<<" ";
        temp = temp ->next;
    }
}  


int main(){
    node* head = new node(10);
    insertAtHead(head,89);
    insertAtHead(head,43);
    insertAtHead(head,59);
    insertAtHead(head,5);
    insertAtHead(head,46);

    print(head);
    cout<<endl;
    cout<<"Middle is "<< FindMiddle(head)->data;
}