#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main(){
    string arj;
    getline(cin, arj);

    stack<char>kundan;
    
    for(char i:arj){
        kundan.push(i);
    }
    while(!kundan.empty()){
        cout<<kundan.top();
        kundan.pop();
    }

    return 0;

}