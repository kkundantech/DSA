#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 0;
    while(i < n ){
        int j = n - i ;
        while(j){
            cout<<" ";
            j = j- 1;
        }

        int k = 0;
        while(k <= i){
            cout<<"*";
            k = k+1;
        }
        cout<<"\n";
        i = i +1;
    }
    return 0;
}