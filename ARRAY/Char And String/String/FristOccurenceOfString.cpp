#include<iostream>
#include<string>
using namespace std;
int FristOccurenceString(string s,string s1){
    int n = s.size();
    int m = s1.size();

    for(int i  = 0 ; i < n-m ; i++){
        for(int j = 0 ; j < m ; j++){
            if(s1[j] != s[i+j]){
                break;
            }

            if(j == m-1);
            return i;
        }
    }

    return -1;

    
}
int main(){

    string s;
    getline(cin,s);

    string s1;
    getline(cin,s1);

    int ans = FristOccurenceString(s,s1);
    cout<<"Frist Occurence index is: "<<ans;

    return 0;
}