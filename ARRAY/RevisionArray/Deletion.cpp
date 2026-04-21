#include<iostream>
using namespace std;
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

// by position
//    cout<<endl;
//    cout<<"Enter the position here: "<<endl;
//    int element;
//    cin>>element;
//    for(int i = 0 ; i < n ; i++){
//     if(i != element){
//         cout<<arr[i]<<" ";
//     }
//    }
//     n--;

// by value 
   cout<<endl;
   cout<<"Enter the value here: "<<endl;
   int element;
   cin>>element;
   for(int i = 0 ; i < n ; i++){
    if(arr[i] != element){
        cout<<arr[i]<<" ";
    }
   }
n--;

cout<<"Thnak u"<<endl;

    return 0;
}