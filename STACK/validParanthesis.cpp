#include<iostream>
#include<stack>
#include<string>
#include<algorithm>
using namespace std;
bool isValid(string str){
   stack<int>st;
    for(int i = 0 ; i < str.length() ; i++){
        char ch = str[i];
        if(ch == '{' || ch == '[' || ch == '('){
            st.push(ch);
        }else{
            if(!st.empty()){
                if(ch == '}' && st.top() == '{'){
                    st.pop();
                }else if(ch == ']' && st.top() == '['){
                    st.pop();
                }else if(ch == ')' && st.top() == '('){
                    st.pop();
                }else{
                    return false;
                }
            }else{
                return false;
            }   
        }
   }
   if(st.empty()){
    return true;
   }else{
    return false;
   }
} 

int main(){
    string str = "{}([]";
    if(isValid(str)){
        cout<<"Valid Paranthesis: "<<endl;
    }else{
        cout<<"Invalid Paranthesis: "<<endl;
    }

}