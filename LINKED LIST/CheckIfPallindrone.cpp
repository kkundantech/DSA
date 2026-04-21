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
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        return;
    }

    node* newnode = new node(data);
    newnode ->next = head;
    head = newnode;
}

node* reverse(node* head){
    node* prev =NULL;
    node* curr = head;
    node* next = curr ->next;
    while(curr != NULL){
        next = curr ->next ;
        curr ->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

bool isPallindrone(node* &head){
    if(head == NULL){
        cout<<"LL is NULL";
        return true;
    }

    if(head->next == NULL){
        return true;
    }

    node* slow = head;
    node* fast = head ->next;

    while(slow != NULL && fast != NULL){
        fast = fast->next;
        if(fast != NULL){
            fast = fast ->next;
            slow = slow ->next;
        }
    }


    

    node* HeadofMidd = reverse(slow ->next); 
 
    slow ->next = HeadofMidd; 

    node* temp1 = head; // temp1 = 1->2->3->NULL
    node* temp2 = HeadofMidd; // temp2 = 3->2->1->NULL
    while(temp2 != NULL){ // 
        if(temp1 -> data != temp2 ->data){
            return false;
        }else{
            temp1 = temp1 ->next;
            temp2 = temp2->next;
        }
    }
    return true;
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
    insertAtHead(head , 20);
    insertAtHead(head,30);
    insertAtHead(head,20);
    insertAtHead(head,10);
    print(head);
    cout<<endl;
    head  = reverse(head);
    print(head);

    cout<<endl;

    bool ispall =  isPallindrone(head);
    if(ispall){
        cout<<"Given Linked List is Pallindrone";
    }else{
        cout<<"Given linked list is not pallindrone";
    }
    return 0;
}