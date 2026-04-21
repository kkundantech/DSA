#include<iostream>
using namespace std;
void ExtrimeArray(int arr[] , int size){
    int s = 0;
    int e = size - 1;
    while(s<=e){
        if(s == e){
            cout<<arr[s]<<" ";
        }else{
            cout<<arr[s]<<" ";
            cout<<arr[e]<<" ";
        }
        s++;
        e--;
    }
}
int main()
{
    cout<<"Enter the size of Array: "<<endl;
    int n;
    cin>>n;

    cout<<"Enter the value/Element in the Array: "<<endl;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"So it is our Original Array: "<<endl;

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
   
    cout<<endl<<"Extrime Array: "<<endl;

    ExtrimeArray(arr,n);
    for(int i = 0 ; i < n ; i++){
        cout<<" ";
    }
    cout<<endl;
    cout<<"Thank u"<<endl;

    return 0;
}