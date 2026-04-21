#include<iostream>
#include<string>
using namespace std;
bool vallidAnagram(string s , string t){
    int frequencytable[256] = {0};
    for(int i = 0 ; i < s.size() ; i++){
        frequencytable[s[i]]++;  // increment and datatype convertion
    }

    for(int i = 0 ; i < t.size() ; i++){
        frequencytable[t[i]]--;
    }

    for(int i = 0 ; i < 256;i++){
        if(frequencytable[i] != 0){
            return false;
        }

    }

    return true;
}
int main(){
    string s = "anagram";
    string t = "nagaram";
    if(vallidAnagram(s,t)){
        cout<<"TRUE";
    }else{
        cout<<"FALSE";
    }
    return 0;
}