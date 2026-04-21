#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 0;
    int character = 65;
    while(i < n){
        int j = 0;
        while(j < n ){
            char ch = (char)character;
            cout<<" "<<ch;
            character = character +1;
            j = j+1;
        }
        cout<<"\n";
        i = i+1;

    }

    return 0;
}