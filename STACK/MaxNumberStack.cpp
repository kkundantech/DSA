#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;
void MaxNumber(stack<int> &s , int &maxValue){
    if(!s.empty()){
        cout<<"Stack Underflow";
        return;
    }
    if(s.size() == 0){
        return;
    }
    if(s.top() > maxValue){
        maxValue = s.top();
    }   
    int topElement = s.top(); 
    s.pop();   
    MaxNumber(s,maxValue);
    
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
    int maxValue = INT_MIN;
    MaxNumber(s,maxValue);
    cout<<"Maximum number in this stack is: "<<maxValue<<endl;
}