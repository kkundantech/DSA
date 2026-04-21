#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<char>s;
    string str = "Hello World";
    for(int i = 0 ; i < str.length() ; i++){
        s.push(str[i]);
    }
    string reverseStr = "";
    while(!s.empty()){
        reverseStr += s.top();
        s.pop();
    }
    cout<<"Reverse String is: "<<reverseStr<<endl;
    return 0;
}