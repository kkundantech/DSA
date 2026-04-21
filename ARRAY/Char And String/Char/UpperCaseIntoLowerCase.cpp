#include<iostream>
#include<cstring> // For strlen
using namespace std;
void uppercaseIntoLowerCase(char word[]){
    int n = strlen(word);
    for(int i = 0 ; i < n ; i++){
        word[i] = word[i] - 'A' + 'a';
    }
}

int main(){
    char word[100];
    cin>>word;

    uppercaseIntoLowerCase(word);
    cout<<word;
    return 0;
}