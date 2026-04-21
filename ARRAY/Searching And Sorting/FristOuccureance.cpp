#include<iostream>
using namespace std;
int FristOccurence(int arr[] , int size , int target){
    int start = 0;
    int end = size - 1;
    int mid = (start + end) / 2;
    int store = -1;
    while(start <= end){
        if(arr[mid] == target){  //  search kr rha hai mid point pr
            store = mid;        // hai to store krdo
            end = mid - 1;     //  aur pichhe ki tarf move krdo
        }else if(target < arr[mid]){
            end = mid - 1;
        }else {
            start = mid + 1;
        }

        mid = (start + end) / 2;
    }

    return store;
}
int main(){
    int arr[] = {1,2,3,4,5,5,6,7,7,7,7,8};
    int size  = 12;
    int target = 5;
    int index = FristOccurence(arr,size,target);
    if(index == -1){
        cout<<"Sorry we are not able to find your target value because it is not available in this Array.";
    }else{
        cout<<target<<" is available on the "<<index << " index ";
    }
    return 0;
}