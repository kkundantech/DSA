#include<iostream>
#include<limits.h>
using namespace std;
int MaximumValue(int arr[] , int size){
    int max = INT_MIN;
    for(int i = 0 ; i < size ; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    return max;
}

int MinimumValue(int arr[] , int size){
    int min = INT_MAX;
    for(int i = 0 ; i < size ; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }

    return min;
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

    int max = MaximumValue(arr,n);
    cout<<"Maximum value is "<<max<<endl;
    int min = MinimumValue(arr,n);
    cout<<"Minimum value is "<<min<<endl;
    
     
    cout<<"Thnak u"<<endl;

    return 0;
}
