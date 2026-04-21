#include<iostream>
using namespace std;
int main(){
    int arr[6] = { 45,58,24,55,896,452};
    int brr[6];

    for(int i = 0 ; i < 6; i++){
        cout<<arr[i]<<" ";
    }
    for(int i = 1 ; i <= 6 ; i++){
        // arr[i] = brr[i];
        // brr[i] = arr[6-i];
        // cout<<arr[6-i]<<" ";
        brr[i] = arr[6-i];
    }
    cout<<"\n";
    for(int i = 1 ; i <= 6 ; i++){
        cout<<brr[i] << " ";
    }

    return 0;
}