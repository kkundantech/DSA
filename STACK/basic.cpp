#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>s;
    s.push(23);
    s.push(24);
    s.push(25);
    s.push(26);

    s.pop();
    cout<<s.top();

    // while(!s.empty()){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    return 0;
}