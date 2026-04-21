#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 0;
    int c = 65;
    while(i<n){
        int j = 0;
        while(j <= i){
            char ch = (char)c;
            cout<<ch;
            j = j +1;
        }
    cout<<"\n";
    c =c+1;
    i = i+1;
    }
    return 0;
}