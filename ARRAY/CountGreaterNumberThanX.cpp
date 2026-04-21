#include<iostream>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the limit of Array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the value inside the Array"<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    cout<<"Original Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    int x;
    cout<<"\n"<<"Enter the number which is your key value: ";
    cin>>x;

    int count  =  0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] > x){
            count++;
        }
    }

    cout<<count<<" Element available inside array the which is greater than "<<x<<endl;
    return 0;
}