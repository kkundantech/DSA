#include<iostream>
using namespace std;
class Stack{
    public:
    int* arr;
    int size;
    int top;

    Stack(int size){
        arr = new int[size];
        this ->size = size;
        top = -1;
    }

    void push(int data){
        if(size - top > 1){
            top++;
            arr[top] = data;
        }else{
            cout<<"Stack Overflow: "<<endl;
        }
    }

    void pop(){
        if(top == -1){
            cout<<"Stack underflow cannot delete: "<<endl;
        }else{
            top--;
        }
    }

   int gettop(){
    if(top == -1){
        cout<<"Stack is Empty: "<<endl;
    }else{
       return arr[top];
    }
   }

  int getsize(){
    return top + 1;
  }

  bool isEmpty(){
    if(top == -1){
        return true;
    }else{
        return false;
    }
  }

};

int main(){
    Stack s(12);
    s.push(12);
    s.push(120);
    s.push(1200); //insert element .. 
    s.push(12000);
    
    s.pop();  // for delete...

    while(!s.isEmpty()){
        cout<<s.gettop()<<endl;
        s.pop();
    }

    cout<<s.isEmpty()<<endl; // 1 means wrong statement
    cout<<"size: "<<s.getsize();
    return 0;
}