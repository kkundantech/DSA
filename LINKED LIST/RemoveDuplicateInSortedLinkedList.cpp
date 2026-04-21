#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;

    node(int data){
        this->data = data;
        this->next = NULL;
    }
};
void insertAtHead(node* &head, int data){
    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;
}

void Duplicate(node* &head){
    if(head == NULL){
        cout<<"LL is NULL: ";
        return;
    }

    if (head ->next == NULL){
        cout<<"single node of linked list: ";
    }

    node* curr = head;
    while(curr != NULL){
         
        if((curr ->next != NULL) && (curr ->data == curr ->next ->data)){
            curr ->next = curr ->next ->next;
        }else{
            curr = curr ->next;
        }
    }
}

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp ->data<<" ";
        temp = temp ->next;
    }
}
int main(){
    node* head = new node(1);
    insertAtHead(head , 2);
    insertAtHead(head,2);
    insertAtHead(head,3);
    insertAtHead(head,4);
    print(head);
    cout<<endl;

    Duplicate(head);
    print(head);

    return 0;
}