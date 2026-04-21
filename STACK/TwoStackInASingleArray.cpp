#include<iostream>
using namespace std;
class Stack{
    public:
    int* arr;
    int size;
    int top1;
    int top2;

    Stack(int size){
        arr = new int[size];
        this->size = size;
        this->top1 = -1;
        this->top2 = size;
    }

    void push1(int data){
        if(top2-top1 == 1){
            cout<<"Stack overflow in Stack1: "<<endl;
        }else{
            top1++;
            arr[top1] = data;
        }
    }

    void push2(int data){
        if(top2-top1 == 1){
            cout<<"Stack overflow in Stack2: "<<endl;
        }else{
            top2--;
            arr[top2] = data;
        }
    }

    void pop1(){
        if(top1 == -1){
            cout<<"Stack1 underflow: "<<endl;
        }else{
            top1--;
        }
    }
     void pop2(){
        if(top2 == size){
            cout<<"Stack2 underflow: "<<endl;
        }else{
            top2++;
        }
    }

    bool isEmpty1(){
        if(top1==-1){
            return true;
        }else{
            return false;
        }
    }
};
int main(){
    Stack s(10);

    s.push1(12);
    s.push1(24);
    s.push1(13);
    s.push1(26);
    

    s.push2(12);
    s.push2(35);
    s.push2(50);
    s.push2(32);
   

}