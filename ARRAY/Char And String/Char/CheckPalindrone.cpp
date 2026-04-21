#include<iostream>
#include<cstring> // For strlen
using namespace std;
bool CheckPalindrone(char word[]){
    int i = 0 ; 
    int j = strlen(word) - 1;

    while(i<=j){
        if(word[i] == word[j]){
            i++;
            j--;
        }else{
            return false;
        }

    }

    return true;
}
int main(){
    char word[50];
    cin>>word;

    if(CheckPalindrone(word)){
        cout<<"Given word is Palindrone: ";
    }else{
        cout<<"Given word is not Palindrone: ";
    }

    return 0;
}