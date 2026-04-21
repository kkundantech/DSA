#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;

    node(){
        this->data = 0;
        this->next = NULL;
    }

    node(int data){
        this ->data = data;
        this ->next = NULL;
    }
    
};

void insertion(node* &tail , int element , int data){
    if(tail == NULL){
        node* newnode = new node(data);
        tail = newnode;
        newnode ->next = newnode;
    }else{

        node* curr = tail;
        while(curr -> data != element){
            curr = curr ->next;
        }

        node* newnode = new node(data);
        newnode ->next = curr ->next;
        curr ->next = newnode;     
    }
}

void print(node* &tail){

    if(tail == NULL){
        cout<<"plz insert data"<<endl;
        return;
    }

    node* temp = tail;
    do
    {
        cout<<tail ->data<<" ";
        tail = tail ->next;
    } while ( tail != temp);
    cout<<endl;
    
}
int main(){
    node* tail = NULL;
    insertion(tail,1,3);
    print(tail);
    insertion(tail,3,4);
    print(tail);
    insertion(tail,4,7);
    print(tail);
    return 0;
}