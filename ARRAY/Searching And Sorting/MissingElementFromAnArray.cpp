#include<iostream>
using namespace std;
void MissingElement(int arr[] , int n){  // visited mathod
    // for(int i = 0 ; i < n ;i++){
    //     int index = abs(arr[i]);
    //     if(arr[index-1] > 0){
    //         arr[index-1] = arr[index-1] * -1;
    //     }
    // }

    // // for(int i = 0 ; i < n ; i++){
    // //     cout<<arr[i]<<" ";
    // // }
    // for(int i = 0 ;i < n;i++){
    //    if(arr[i] > 0){
    //     cout<<arr[i + 1]<<" ";  // because index Zero se start ho rha hai
    //    }
    // }

    for(int i  = 0 ; i < n ; i++){
        int index = abs(arr[i]);
        if(arr[index -1] > 0){
            arr[index -1] *= -1;
        }
    }

    // for(int i = 0 ; i < n ; i++){
    //     cout<<arr[i]<<" ";
    // }

    for(int i = 0 ; i < n ; i++){
        if(arr[i] > 0){
            cout<<i+1<<" ";
        }
    }
}

void MissingElement_S(int arr[] , int n){
    // int i = 0 ;
    // while(i<n){
    //     int index = arr[i] - 1;
    //     if(arr[i] != arr[index]){
    //         swap(arr[i] , arr[index]);
    //     }else{
    //         i++;
    //     }
    // }

    // for(int i = 0 ; i < n ;i++){
    //     if(arr[i] != i+1){
    //         cout<<i+1<<" ";
    //     }
    // }


    int i = 0 ;
    while(i < n ){
        int index = arr[i] - 1;
        if(arr[i] != arr[index]){
            swap(arr[i]  , arr[index]);
        }else{
            i++;
        }
    }
    for(int i =  0 ; i < n ; i++){
        if(i+1!=arr[i]){
            cout<<i+1<<" ";
        }
    }
}
int main(){
    int arr[] = {4,4,2,3,4};
    int n = sizeof(arr)/sizeof(int);
    // MissingElement(arr,n);
    cout<<endl;
     MissingElement_S(arr,n);
    return 0;
}