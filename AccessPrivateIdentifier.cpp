#include<iostream>
using namespace std;
int main(){

    // cout<<"Jai Shree Ram"<<endl;


    // int i = 1; 
    // while(i<=10){
    //     if(i%2==0){
    //         i++;
    //         continue;
    //     }
    //     cout<<i<<" ";
       
    //     i++;
    // }

    int n = 10;
    for(int i = 0 ; i <= n ; i++){
        if(i%2==0){
            continue;
        }
        cout<<i<<" ";
    }

    return 0;
}