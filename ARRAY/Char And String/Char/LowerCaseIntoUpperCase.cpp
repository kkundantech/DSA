#include<iostream>
#include<cstring> // For strlen
using namespace std;
void LowerToUpper(char word[]){
    int n = strlen(word);

    for(int i = 0 ; i < n ; i++){
        word[i] = word[i] - 'a' + 'A';
    }

}
int main(){ 
    char word[50];
    cin>>word;

    LowerToUpper(word);
    cout<<word;
    return 0;
}