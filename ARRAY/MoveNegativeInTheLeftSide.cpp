#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Limt of Array: "<< endl;
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the negative and positive number: "<<endl;
    for(int i= 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    cout<<"Printing the original Array: "<<endl;
    for(int i  = 0 ; i < arr.size() ;i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl<<"After sorted: "<< endl;

  

    int start = 0;
    int end = arr.size() - 1;
    int i = 0 ; 

    while(start <= end){
        if(arr[i] < 0){
            swap(arr[start],arr[i]);
            start++;
            i++;
        }else{
            swap(arr[end] , arr[i]);
            end--;
        }
    }

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }


    return 0;
}