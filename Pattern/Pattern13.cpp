#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int i=0;
    while(i<n){
        int j = 0;
        int c = 65;
        while(j<n){
            char ch = (char)c;
            cout<<" "<<ch;
            c=c+1;
            j = j+1;
        }
        cout<<"\n";
        i =i+1;
    }
}