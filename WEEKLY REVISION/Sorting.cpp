#include<iostream>
using namespace std;
void BubbleSort(int arr[] , int n){
    for(int i = n - 2 ; i >= 0 ; i--){
        for(int j = 0 ; j <= i ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

void SelectionSort(int arr[],int n){
    for(int i = 0 ;  i < n ; i++){
        int MidIndex = i;
        for(int  j = i + 1 ; j < n ; j++){
            if(arr[j] < arr[MidIndex]){
                MidIndex = j;
            }
        }
        swap(arr[MidIndex] , arr[i]);
    }
}
int main(){
    int n;
    cout<<"Enter the limit of Array:"<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter the value inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"Original Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl<<"Sorted Array Using Bubble sort"<<endl;
    BubbleSort(arr,n);
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    // cout<<endl<<"Sorted Array Using Selection sort"<<endl;
    // SelectionSort(arr,n);
    // for(int i = 0 ; i < n ; i++){
    //     cout<<arr[i]<<" ";
    // }
    return 0;
}