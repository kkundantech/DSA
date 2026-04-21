#include<iostream>
#include<stack>
using namespace std;
void insertAtBottom(stack<int>&s,int &target){
    if(s.empty()){
        s.push(target);
        return;
    }

    int t =  s.top();
    s.pop();

    insertAtBottom(s,target);
    s.push(t);
}
void Reverse(stack<int>&s){
    if(s.empty()){
        return;
    }

    int topelement = s.top(); // target for insert at bottom..
    s.pop();

    Reverse(s);
    insertAtBottom(s,topelement);
}

void print(stack<int>&s){
    if(s.empty()){
        cout<<"Stack is Empty , insert data then print it: "<<endl;
        return;
    }

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}
int main(){
    stack<int>s;
    cout<<"Put element inside the stack";
    int n;
    cin>>n;
    for(int i = 0 ; i < n ; i++){
            int data;
            cin>>data;
            s.push(data);
    }
    Reversṇe(s);
    print(s);
    return 0;
}