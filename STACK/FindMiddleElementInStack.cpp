#include<iostream>
#include<stack>
using namespace std;
void MidValue(stack<int> &s , int &totalsize){
    if(s.size() == 0){
        cout<<"Stack Underflow: ";
        return;
    }
    if(s.size() == totalsize/2+1){
        cout<<"In this stack Midium number is: "<<s.top();
        return;
    }
    // store the top
    int topElement = s.top();
    s.pop();

    // recursion call
    MidValue(s,totalsize);
    // back tracking
    s.push(topElement);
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
    cout<<"Enter the number here: ";
    int n;
    cin>>n;
    for(int i = 0 ; i < n ; i++){
        int data ;
        cin>>data;
        s.push(data);
    }
    // print(s);
    int s1 = s.size();
    MidValue(s,s1);
    cout<<endl;
    print(s);
    return 0;
}