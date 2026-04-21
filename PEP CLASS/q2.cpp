#include<iostream>
#include<string>
using namespace std;
int main(){
    string str1 = "abcde";
    string str2 = "cdeab";
    string ans = ""; 
    for(int i = 0; i < str1.length() ; i++){
        char m = str1[i];
        for(int i = 0 ; i < str2.length(); i++){
            if(m == str2[i]){
                ans = ans+str2[i];
            }
        }
    }  
    if(ans == str1){
        cout<<true;
    }else{
        cout<<false;
    }
    return 0;
}
