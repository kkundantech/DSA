#include<iostream>
#include<vector>
using namespace std;

void prefixSum(int arr[] , int n){
    vector<int>prefix(n);

    for(int i = 0 ; i < n ; i++){
        if(i == 0){
           prefix[i]  = arr[i];
        }
        else{
            prefix[i] = prefix[i-1] + arr[i];
        }
    }

    for(int i = 0 ; i < n ; i++){
        cout<<prefix[i]<<" ";
    }
}

void sufixSum(int arr[] , int n){
    vector<int>suf(n);
    
    for(int i  = n-1 ; i>=0  ; i--){
        if(i == n-1){
            suf[i] = arr[i];
        }else{
            suf[i] = suf[i+1] + arr[i];
        }
    }

    for(int i = 0 ; i < n ; i++){
        cout<<suf[i]<<" ";
    }
}

void PrintOriginalArray(int arr[] , int n){
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
}

void prefixProduct(int arr[], int n){
    vector<int>prep(n);
    for(int i = 0 ; i < n ; i++){
        if(i == 0){
            prep[i] = arr[i];
        }else{
            prep[i] = prep[i-1] * arr[i];
        }
    }

    for(int i = 0 ; i < n ; i++){
        cout<<prep[i]<<" ";
    }
}



void sufixProduct(int arr[], int n){
    vector<int>suffix(n);
    for(int i = n-1 ; i >= 0 ; i--){
        if(i == n-1){
            suffix[i] = arr[i];
        }else{
            suffix[i] = suffix[i+1] * arr[i];
        }
    }

    for(int i = 0 ; i < n ; i++){
        cout<<suffix[i]<<" ";
    }
    
}


int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"Original Array: ";
    PrintOriginalArray(arr, n);
    cout<<endl;
    cout<<"Prefix Sum: ";
    prefixSum(arr,n);
    cout<<endl;
    cout<<"Suffix Sum: ";
    sufixSum(arr,n);
    cout<<endl<<"Prefix Product: ";
    prefixProduct(arr,n);
    cout<<endl;
    cout<<"Suffix Product: ";
    sufixProduct(arr,n);
    return 0;
}