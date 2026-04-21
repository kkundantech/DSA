#include<iostream>
using namespace std;
int main(){
    cout<<"Enter the limit of Array: "<<endl;
    int n;
    cin>>n;

    int arr[n];
    cout<<"Enter the element inside the Arrar"<<endl;
    for(int i = 0 ; i < n ;i++){
        cin>>arr[i];
    }
    cout<<"It's my Original Array: "<<endl;  
    for(int i = 0 ; i < n; i++){
        cout<<arr[i]<<" ";
    }

    for(int i = 0 ; i < n ; i++){
        int temp = arr[i];
        arr[i] = arr[i+1];
        arr[i+1] = temp;
    }

    cout<<"Reverse array.."<<endl;
    for(int i = 0 ; i < n ;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}