#include<iostream>
#include<vector>
using namespace std;
void SortZeroOneTwo(vector<int>arr){

    int start = 0;
    int end = arr.size() - 1;
    int mid = 0; // as  a pointer.

    while(mid <= end){
        if(arr[mid] == 0){
            swap(arr[start] , arr[mid]);
            start++;
            mid++;
        }else if(arr[mid] == 1){
            mid++;
        }else{
            swap(arr[end] , arr[mid]);
            end--;
        }

    }

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"Enter the limit here: "<< endl;
    cin>>n;
    cout<<"Enter ZERO,ONE AND TWO in this Array." << endl;
    vector<int>arr(n);
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }

    cout<<"\n";
    SortZeroOneTwo(arr);
    return 0;
}