#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 1;
    while(i <= n ){
        int space = n-i;
        while(space){
            cout<<" ";
            space =  space - 1;
        } 
        int k = 1;
        while(k <= i){
            cout<<k;
            k = k+1;
        }
        int l = i - 1;
        while(l ){
            cout<<l;
            l = l-1;
        }
        cout<<"\n";
        i = i+1;
    }
    return 0;
}