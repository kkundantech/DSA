#include<iostream>
using namespace std;
void Insertion1(int arr[], int n , int data,int position){
for(int i = n-1 ; i >= position ; i--){
    arr[i+1] = arr[i];
}
    arr[position] = data;
    n++;
}
void Insertion2(int arr[], int n , int data,int position){
for(int i = n ; i > position ; i--){
    arr[i] = arr[i-1];
}
    arr[position] = data;
    n++;
}
void DeletionByPostion(int arr[] , int n ,int pos){
    for(int i = 0 ; i < n ; i++){
        if(i != pos){
            cout<<arr[i]<<" ";
        }
    }
    n--;
}
void DeletionByValue(int arr[] , int n ,int value){
    for(int i = 0 ; i < n ; i++){
        if( arr[i] != value){
            cout<<arr[i]<<" ";
        }
    }
    n--;
}
bool LinearSearch(int arr[] , int n  , int target){
    // bool ans;
    for(int i = 0; i < n ; i++){
        if(arr[i] == target){
            return true;
            break;
        }
    }
    return false;
}
int main(){
    cout<<"Enter the size of Array: "<<endl;
    int n;
    cin>>n;
    int arr[n];
    cout<<"Insert the value inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"Original Array:"<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Enter the data here whatever you want to insert in array: "<<endl;
    int data;
    cin>>data;
    cout<<"Enter the Index(position) here where you want to insert the data: "<<endl;
    int pos;
    cin>>pos;
    Insertion2(arr,n,data,pos);
    cout<<endl;
    cout<<"In Inserted Array:"<<endl;
    for(int i = 0 ; i <= n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Here we are going to perform Deletion in Array by the Help of Index"<<endl;
    int p;
    cout<<endl<<"Enter the position here: "<<endl;
    cin>>p;

    DeletionByPostion(arr,n,p);

    cout<<endl;
    cout<<"Here we are going to perform Deletion in Array by the Help of value"<<endl;
    int v;
    cout<<endl<<"Enter the value here: "<<endl;
    cin>>v;
    DeletionByValue(arr,n,v);

    cout<<endl;
    cout<<"Enter the Target here whatever you want to search in this Array: "<<endl;
    int target;
    cin>>target;
    if(LinearSearch(arr,n,target)){
        cout<<"Given Value is Available in the Array: "<<endl;
    }else{
        cout<<"Given Vlaue is not Availabel in the Array: "<<endl;
    }
    return 0;
}