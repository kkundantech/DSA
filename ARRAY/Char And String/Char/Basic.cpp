#include<iostream>
#include<string>
using namespace std;
int main(){
    char name[100]; // intialzing  a char array
    // cin>>name;      // take input as word
    cin.getline(name,50); // take input as a sentanece.
    cout<<name;
    return 0;
}