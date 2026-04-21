#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;

    node(int data){
        this-> data = data;
        this -> next = NULL;
    }
};

void insertAtHead(node* &head , node* &tail , int data){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }

    node* newnode = new node(data);

    newnode->next = head;

    head = newnode;
}

void insertAtTail(node* &head , node* &tail , int data){
    if(tail == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }

    node* newnode = new node(data);

    tail ->next =  newnode;

    tail = newnode;

}

int length(node* &head){
    int len = 0;
    node* temp = head;
    while(temp != NULL){
        temp= temp->next;
        len++;
    }

    return len;
}
void InsertAtPosition(int data,int position,node* &head, node* &tail){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }

    if(position == 0){
        insertAtHead(head,tail,data);
        return;
    }

    int len = length(head);

    if(position >= len){
        insertAtTail(head,tail,data);
        return;
    }

    int i = 1;
    node* prev = head;
    while(i<position-1){
        prev = prev->next;
        i++;
    }

    node* curr = prev->next;
    node* newnode = new node(data);
    newnode->next = curr;
    prev->next = newnode;

    // Traversing to the position just before the insertion point
    // int i = 1; // Start at 1 since we're moving to position-1
    // node* prev = head;
    // while (i < position) {
    //     prev = prev->next;
    //     i++;
    // }

    // // Inserting the new node
    // node* curr = prev->next;
    // node* newnode = new node(data);
    // newnode->next = curr;
    // prev->next = newnode;

    // // If we're inserting at the tail, update the tail pointer
    // if (newnode->next == NULL) {
    //     tail = newnode;
    // }


}


void print(node* &head){
    node* temp  = head;
    while( temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

int main(){
    node* head = NULL;
    node* tail = NULL;

    insertAtHead(head,tail, 20);
    insertAtHead(head,tail, 40);
    insertAtHead(head,tail, 60);

    insertAtTail(head,tail,59);
    insertAtTail(head,tail,69);
    insertAtTail(head,tail,33);
    print(head);
    int len =length(head);
    cout<<endl;
    cout<<len;
    cout<<endl;
    InsertAtPosition(45 , 0 , head,tail);
    InsertAtPosition(111, 6 , head,tail);
    InsertAtPosition(111, 3 , head,tail);
    InsertAtPosition(111, 8 , head,tail);
    print(head);   
    return 0;
}