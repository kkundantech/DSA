  
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Limit of Array: "<<endl;
    cin>>n;

    vector<int> arr(n);
    cout<<"Enter One and Zero only:"<< endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i] << " ";
    }


    int i = 0 ; 
    int start = 0;
    int end = arr.size() - 1;

  

    while(start<=end){
        if(arr[i] == 0){
            swap(arr[start] , arr[i]);
            start++;
            i++;
        }else{
            swap(arr[end], arr[i]);
            end--;
        }
    }
    cout<<endl<<"Sorted Array: "<<endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i] << " ";
    }

}