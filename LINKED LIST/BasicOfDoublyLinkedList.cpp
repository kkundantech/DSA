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


int main(){

    node* frist = new node(20);
    node* second = new node(43);
    node* third = new node(43);

    frist ->next = second;
    second ->prev = frist;

    second ->next = third;
    third ->prev  = second;

    print(frist);
    return 0;

}