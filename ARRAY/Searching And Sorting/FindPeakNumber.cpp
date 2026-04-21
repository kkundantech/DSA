// leedcode.
#include<iostream>
#include<vector>
using namespace std;
int FindPeakNumber(vector<int> arr){
    int start = 0;
    int end = arr.size() - 1;
    int mid = (start + end) / 2;
    while(start < end){
        if(arr[mid] < arr[mid+1]){
            // send it right  side
            start =  mid + 1;
        }else{
            end = mid;
        }

        mid = (start + end) / 2;
    }

    return start;  // you can also return end because it is equal.
}
int main(){
    vector<int> arr{0,7,0};
    int Value = FindPeakNumber(arr);
    cout<<Value;
    return 0;
}