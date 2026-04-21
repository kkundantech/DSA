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

// linear search
cout<<endl;
cout<<"Enter the value here: "<<endl;
int value;
cin>>value;
for(int i = 0 ; i < n ; i++){
    if(arr[i] == value){
     cout<<"Value is available on "<< i << " index "<<endl;
        break;
    }
}
cout<<"Thnak u"<<endl;

    return 0;
}