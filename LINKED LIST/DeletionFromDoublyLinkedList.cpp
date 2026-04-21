#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* prev;
    node* next;

    node(){
        this->data = 0;
        this ->next = NULL;
        this ->prev = NULL;
    }

    node(int data){
        this ->data = data;
        this ->prev = NULL;
        this ->next = NULL;
    }

    ~node(){
        cout<<this->data <<" deleted";
    }
};

void insertAtHead(int data , node* &head , node* &tail){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }

    node* newnode = new node(data);
    head ->prev = newnode;
    newnode ->next = head;
    head = newnode;

}

void insertAtTail(int data , node* &head, node* &tail){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
        return;
    }

    node* newnode = new node(data);
    tail ->next = newnode;
    newnode ->prev = tail;
    tail = newnode;

}

int length(node* &head){
    int len = 0;
    node* temp = head;
    while(temp != NULL){
        temp = temp ->next;
        len++;
    }

    return len;
}

void insertAtPosition(int position ,int data , node* &head, node* &tail){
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
    node* prevnode = head;
    while(i<position-1){
        prevnode = prevnode ->next;
        i++;
    }

    node* currnode = prevnode->next;
    node* newnode = new node(data);
    prevnode ->next = newnode;
    newnode ->prev = prevnode;

    currnode ->prev = newnode;
    newnode ->next = currnode;
}

void print(node* &head){
    node* temp  = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp ->next;
    }
}

void deletion(int position , node* &head , node* &tail){  // null linked list
    if(head == NULL){
        cout<<"Head is NULL: "<<endl;
        return;
    }

    if(head ->next == NULL){ // single linked list 
        node* temp = head;
        head = NULL;
        tail = NULL;
        delete temp;
        return;
    }

    if(position == 1){
        node* temp = head;
        head = head ->next;
        head ->prev = NULL;
        temp -> next = NULL;
        delete temp;
        return;
    }

    int len = length(head);
    if(position == len){
        node* temp  = tail;
        tail  = tail ->prev;
        tail ->next = NULL;
        temp -> prev = NULL;
        delete temp;
        return;

    }

    int i = 1;
    node* left = head;
    while(i<position-1){
        left = left->next;
        i++;
    }
    node* currnode = left ->next;
    node* right = currnode ->next;

    left ->next = right;
    right ->prev = left;
    currnode ->next =NULL;
    currnode -> prev = NULL;
    delete currnode;
    
}

int main(){
    node* head = NULL;
    node* tail = NULL;
    insertAtHead(12,head,tail);
    insertAtHead(2,head,tail);
    insertAtHead(1,head,tail);
    insertAtHead(32,head,tail);
    // print(head);
    insertAtTail(13,head,tail);
    insertAtTail(24,head,tail);
    print(head);
    insertAtPosition(5 , 44, head , tail);
    cout<<endl;
    print(head);

    cout<<endl;
    deletion(3 , head,tail);
    cout<<endl;
    print(head);

    return 0;
}