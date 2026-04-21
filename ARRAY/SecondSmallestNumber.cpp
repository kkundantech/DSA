#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[6] = {45,58,24,55,896,452};
    int smin  = INT_MAX;
    int min = arr[0];
    for(int i = 0 ; i < 6 ; i++){
        if(min > arr[i]){
            min = arr[i];
        }
    }
    cout<<min<<"\n";
    for(int i = 0 ; i < 6 ; i++){
        if(arr[i] < smin && arr[i] != min){
            smin = arr[i];
        }
    }

    cout<<smin;
    return 0;
}