#include<iostream>
#include<string>
using namespace std;
bool CheckPallindrone(string s, int i, int j){
    while(i<=j){
        if(s[i] == s[j]){
            i++;
            j--;
        }else{
            return false;
        }
    }

    return true;
}
bool  ValidPallindrone(string s){
    int i = 0 ; 
    int j = s.length() - 1;
    while(i <= j){
        if(s[i] == s[j]){
            i++;
            j--;
        }else{
            // ek bar i ko remove kro ek bar j ko remove kro.
            return CheckPallindrone(s,i+1,j) || CheckPallindrone(s,i,j-1);
        }
    }

    return true;
}
int main(){
    string s;
    cout<<"Enter the word here: ";
    getline(cin,s);
    // if(ValidPallindrone(s)){
    //     cout<<"Pallindrone: ";
    // }else{
    //     cout<<"Not Pallindrone: ";
    // }

    bool ans = ValidPallindrone(s);
    cout<<ans;
    return 0;
}