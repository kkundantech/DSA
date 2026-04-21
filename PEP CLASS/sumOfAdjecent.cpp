#include<iostream>
using namespace std;
int main(){
    int n  = 5;
    int arr[] = {10,11,7,12,14};
    int sum = 0;
    for(int i = 0 ; i < n-1 ; i++){
        if(arr[i] > arr[i+1]){
            sum = sum + (arr[i]-arr[i+1]);
        }else{
            sum = sum + (arr[i+1]-arr[i]);
        }
    }
    cout<<sum;
     return 0;
}