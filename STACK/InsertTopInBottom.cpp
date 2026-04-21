#include<iostream>
#include<stack>
using namespace std;
void solve(stack<int> &s, int &target){
    if(s.empty()){
        s.push(target);
        return;
    }
    int topval = s.top();
    s.pop();
    solve(s,target);
    s.push(topval);
}

void InsertTopInBotton(stack<int> &s){
    if(s.empty()){
        cout<<"Stack Underflow: ";
        return;
    }
    int target = s.top();
    s.pop();
    solve(s,target);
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

    // InsertTopInBotton(s);

print(s);

    return 0;
}