#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;
bool CheckAnagram(string s , string t){
    if(s.length() != t.length()){
        return false;
    }
    int n = s.length();
    unordered_map<char , int>m1;
    for(int i = 0 ; i < n ; i++){
            m1[s[i]]++;
    }
    unordered_map<char , int>m2;
    for(int i = 0 ; i < n ; i++){
            m2[t[i]]++;
    }

    for(auto x:m1){
        char ch = x.first;
        int ferq = x.second;
        if(m2.find(ch) != m2.end()){
            int freq2 = m2[ch]; // frequency of ch in m2;
            if(ferq == freq2){
                return true;
            }else{
                return false;
            }
        }else{
           return false;
        }
    }
}
int main(){
    string s = "carcace";
    string t = "racecar";
    if(CheckAnagram(s,t)){
        cout<<"Given words is Anagram: "<<endl;
    }else{
        cout<<"Given words is not Anagram: "<<endl;
    }
    return 0;
}