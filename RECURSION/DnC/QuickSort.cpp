#include<iostream>
using namespace std;
int Partition(int arr[],int s,int e){
    // step 1.find pivot 
    int pivotINdex = s;
    int pivotElement = arr[s];

    // step 2.Reach pivot at its position

    int cout = 0 ;
    for(int )
}
void QuickSort(int arr[] ,int s, int e){
    // base codition
    if(s>=e){
        return;
    }
    // find pivot by using partition logic
    int p = Partition(arr,s,e);
    QuickSort(arr,s,p-1); // for left sub-array it will store value which is less than pivot;
    QuickSort(arr,p+1,e); // for right sub-array it wil store value which is greater the pivot;
}
int main(){
    int arr[] = {12,23,45,67,78,89 ,54,23};
    int n = 6;
    int s = 0;
    int e = n - 1;
    cout<<"Before Sorted"<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    QuickSort(arr,s,e);
    cout<<endl<<"After Sorted"<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;   
}