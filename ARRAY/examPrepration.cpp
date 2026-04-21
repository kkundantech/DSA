#include<iostream>
#include<limits.h>
using namespace std;



bool BinarySearch(int arr[] , int size){
    int target;
    cout<<endl;
    cout<<"Enter the element which you want to find"<<endl;
    cin>>target;

    int s = 0;
    int e = size-1;
    int mid = (s+e)/2;

    while(s<=e){
        if(arr[mid] == target){
            return true;
        }

        if(arr[mid] > target){
            e = mid-1;
        }else{
            s = mid+1;
        }

        mid = (e+s)/2;
    }

    return false;

}
bool linearSaerch(int arr[] , int size){
    int target;
    cout<<endl;
    cout<<"Enter the element which you want to find"<<endl;
    cin>>target;
    bool find = false;
    for(int i = 0 ; i < size ; i++){
        if(arr[i] == target){
            find = true;
            break;
        }
    }

    return find;
}
int findSmallestNumber(int arr[] , int size){
    int min = INT_MAX;
    for(int i  = 0 ; i < size;i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }

    return min;
}
int findLargestNumber(int arr[] , int size){
    int max = INT_MIN;
    for(int i  = 0 ; i < size;i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    return max;
}
void deletion(int arr[] , int &size){
    int pos;
    cout<<endl;
    cout<<"Enter the Position where you want to delete the data: "<<endl;
    cin>>pos;

    if(pos >= 0 && pos <= size){
        for(int i = pos ; i < size ;i++){
            arr[i] = arr[i+1];
        }
        size--;
    }else{
        cout<<"Enter the Valid Number: "<<endl;
    }
}
void Insertion(int arr[] , int &size){

    int pos;
    cout<<endl;
    cout<<"Enter the Position where you want to insert the data: "<<endl;
    cin>>pos;

    int value;
    cout<<"Enter the Value which you want to insert into the Array: "<<endl;
    cin>>value;

    if(pos >= 0 && pos <= size){
        for(int i = size ; i > pos ;i--){
            arr[i] = arr[i-1];
        }

        arr[pos] = value;
        size++;
    }else{
        cout<<"Enter the Valid Number: "<<endl;
    }
}

void BubbleSort(int arr[] , int &size){
    for(int i = size - 2 ; i >= 0 ; i--){
        for(int j = 0 ; j <= i ; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j] , arr[j+1]);
            }
        }
    }
}
void print(int arr[] , int &size){
    for(int i = 0 ; i < size; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int size = 5;
    int arr[10] = {102,4,544,65,687};
    print(arr,size);
    // Insertion(arr,size);
    // print(arr,size);
    // deletion(arr,size);
    // print(arr,size);
    // cout<<endl;
    // int large = findLargestNumber(arr,size);
    // cout<<"Largest Value in this Array is :"<<large<<endl;

    // int samll = findSmallestNumber(arr,size);
    // cout<<"Smallest value in this Array is :"<<samll<<endl;
    cout<<endl;
    BubbleSort(arr,size);
    print(arr,size);
    if(BinarySearch(arr,size)){
        cout<<"Given target available inside the Array: "<<endl;
    }else{
        cout<<"Sorry given value is not present inside the Array: "<<endl;
    }
 

    return 0;
}