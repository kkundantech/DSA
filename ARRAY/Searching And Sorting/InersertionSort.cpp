#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the size of Array: "<<endl;
    cin>>n;

    int arr[n];
    cout<<"Enter the element in the Array: "<<endl;
    for(int i = 0  ; i < n ;i++){
        cin>>arr[i];
    }
      cout<<"Original Array: ";
    for(int  i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    // Sorted Array
    for(int i = 1 ; i < n ; i++){
        for(int j = i; j > 0 ; j--){
            if(arr[j] < arr[j-1]){
                swap(arr[j], arr[j-1]);
            }else{
                break;
            }
        }
    }

    cout<<endl<<"Sorted: "<<endl;
    for(int i = 0 ;i < n ; i++){
        cout<<arr[i]<<" ";44
    }
    return 0;
}