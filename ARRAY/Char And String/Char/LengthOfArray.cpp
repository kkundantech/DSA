#include<iostream>
// #include<string>
#include<cstring> // For strlen
using namespace std;
int FindLength(char ch[]){
    int height = 0;
    int i  = 0;
    while( ch[i] != '\0'){ // if null value will be come.
        height++;
        i++;
    }
    return height;
}
int main(){
    char ch[100];
    cin>>ch;

    int ans = FindLength(ch);
    cout<<"The word has "<< ans <<" size. "<<endl;
    cout<<"The word has "<< strlen(ch) <<" size. "; // predefine function for fing length
    cout<<"Be Happy";
    return 0;
}