#include<iostream>
#include<string.h>
using namespace std;
bool checkIshophormic(string s, string t){
    int hash[256] = {0};
    bool check_t_mapped[256] ={0};

    for(int i = 0 ; i < s.size(); i++){
        if(hash[s[i]] == 0 && check_t_mapped[t[i]] == 0){
            hash[s[i]] = t[i];
            check_t_mapped[t[i]] = true;
        }
    }

    for(int i = 0 ; i <s.size() ; i++){
        if(char(hash[s[i]]) != t[i]){
            return false;
        }
    }

    return true;
}
int main(){
    string s;
    getline(cin,s);  // both should be same size

    string t;
    getline(cin,t);

    bool res = checkIshophormic(s,t);
    if(checkIshophormic(s,t)){
        cout<<"True: "<<endl;
    }else{
        cout<<"False: "<<endl;
    }
    return 0;
}