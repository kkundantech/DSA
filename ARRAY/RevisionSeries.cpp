#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5,90};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    // insertion in Array...

    cout<<"Enter the position here: ";
    int pos;
    cin>>pos;

    cout<<"Enter the value you want to insert in Array";
    int value;
    cin>>value;


    // for(int i = n-1 ; i>=pos; i--){
    //     arr[i+1] = arr[i];
    // }

    for(int i =  n; i>pos;i--){
        arr[i]=arr[i-1];
    }
    arr[pos] = value;
    n++;

    cout<<endl<<"After update the Array..";

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    // //updation 

    // cout<<endl<<"Afer Upation of Array"<<endl;

    // arr[4] = 1233;

    // for(int i = 0 ; i < n ; i++){
    //     cout<<arr[i]<<" ";
    // } 

    // // deletion
    // cout<<endl;
    // cout<<"We are going to perform deletion so enter the number whatever you want to delete: "<<endl;
    // int target;
    // cin>>target;

    // for(int i = 0 ; i < n ; i++){
    //     if(arr[i] != target){
    //         cout<<arr[i] <<" ";
    //     }
    // }
    // cout<<endl<<"Size of Array is "<<n<<endl;
    // n--;
    // cout<<endl<<"Size of Array is "<<n<<endl;







    return 0;
}