#include<iostream>
#include<string>
using namespace std;
int  expandAroundIndex(string s , int i ,int j){
    int count = 0 ; 
    while(i >= 0 && j<s.length() && s[i] == s[j]){
        count++;
        i--;
        j++;
    }

    return count;
}
int CountSubstring( string s){
    int finalcount = 0;
    int  n = s.length();
    for(int i = 0 ; i < n ; i++){
        int OddKaAns = expandAroundIndex(s , i , i);
        finalcount = finalcount + OddKaAns;

        int EvenKaAns = expandAroundIndex(s , i , i+1);
        finalcount = finalcount + EvenKaAns;
    }

    return finalcount;
}
int main(){
    string s ;
    getline(cin,s);
    int ans = CountSubstring(s);
    cout<<ans<<" Substring avialable are available: ";

    return 0;
}