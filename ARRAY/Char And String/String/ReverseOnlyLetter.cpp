#include<iostream>
#include<string>
using namespace std;
string reverseOnlyLetter(string s){
    int start = 0;
    int end = s.size() - 1;
    while(start<end){
        if(isalpha(s[start]) || isalpha(s[end])){
            swap(s[start] , s[end]);
            start++;
            end--;
        }else if(!isalpha(s[start])){   // !isalpha  means it is not alphbet.
            start++;
        }else{
            end--;
        }
    }

    return s;
}
int main(){
    string s;
    getline(cin,s);
    cout<<"Original String: "<<s<<endl;
    string ans = reverseOnlyLetter(s);
    cout<<"After reverse the String: "<<ans<<endl;
    return 0;
}