#include<iostream>
using namespace std;
int main(){
    int n = 6;
    int total = 13;
    int arr[n] = {10,15,23,14,2,15};
    int count = 0;
    for(int i = 0 ; i < n  ; i++){
        int m = arr[i];
        for(int j = i+1 ; j<n ; j++){
            if(abs(m-arr[j]) == total){
                count++;
            }
        }
    }
    cout<<count;
}