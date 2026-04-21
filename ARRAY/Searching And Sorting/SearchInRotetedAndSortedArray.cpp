#include<iostream>
#include<vector>
using namespace std;
int PivotElement(vector<int>arr){
    int start = 0;
    int end = arr.size()-1;
    int mid = start + (end-start)/2;

    while(start <= end){
        if(start == end){
            return start;
        }

        if(mid + 1 <= end && arr[mid] > arr[mid+1]){
            return mid;
        }

        if(mid - 1 >= start && arr[mid] < arr[mid-1]){
            return mid - 1;
        }

        if(arr[start] > arr[mid]){
            end = mid - 1;
        }else{
            start = mid + 1;
        }

        mid = start + (end - start)/2;
    }
    return -1;
}
int BinarySearch(vector<int>arr , int start , int end , int target){
    int mid = start + (end - start) / 2;

    while(start <= end){
        if(arr[mid] == target){
            return mid;
        }

        if(arr[mid] > target){
            end = mid -1;
        }else{
            start = mid + 1;
        }

        mid = start + (end - start)/2;

    }

    return -1;
}
// int Search(vector<int>arr , int target){
//     int Indexpivot = PivotElement(arr);
//     int value = 0;
//     if(target >= arr[0] && target <= arr[Indexpivot]){
//         value = BinarySearch(arr , 0 , Indexpivot , target);
//     }else{
//         value = BinarySearch(arr, Indexpivot + 1  , arr.size()-1, target);
//     }

//     return value;
// }


int  Search(vector<int>arr ,int target){
    int pivotIndex = PivotElement(arr);
    int value = 0;
    if(target >= arr[0] && target <= arr[pivotIndex]){
         value  = BinarySearch(arr,0 , pivotIndex , target);
    }else{
         value = BinarySearch(arr , pivotIndex + 1 , arr.size()-1 , target);
    }
    return value;
}


int main(){
    int n;
    cout<<"Enter the limit here: ";
    cin>>n;

    vector<int> arr(n);
    cout<<"Enter the element in the given Array"<<endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    cout<<"Original Array: ";
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }

    int target;
    cout<<endl<<"Enter the Target here: ";
    cin>>target;


    int ans = Search(arr,target);
    cout<<"Ans: "<<ans;
    return 0;
}