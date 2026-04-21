#include<iostream>
#include<string>
using namespace std;
int main(){
    
    string s1= "12345";
   string s2 = "abcde";
    s1.insert(4,s2);
    cout<<s1;
    
    return 0;
}