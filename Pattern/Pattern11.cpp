#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 0;
    int change = 65;
    while(i<n){
        int j = 0;
        while(j<n){
            char ch = (char)change;
            cout<<ch;
            j=j+1;
        }
        cout<<"\n";
        change = change+1;
        i = i+1;
    }
    return 0;
}