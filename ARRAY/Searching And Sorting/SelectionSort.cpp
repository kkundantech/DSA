#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the limit of array here: ";
    cin>>n;
    cout<<"Enter the element in  array here: "<<endl;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    cout<<"Original Array: "<<endl;

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i] <<" ";
    }

    // for(int i = 0 ; i < n - 1 ; i++){ //  it will describe  round here: 
    //     int index = i; 

    //     for(int j = i+1 ; j < n ;j++){
    //         if(arr[j] < arr[index]){  // if will put  arr[j] > arr[index]  then i will give us desending  value.
    //             index = j;
    //         }
    //     }

    //     swap(arr[index] , arr[i]);
    // }


   for(int i = 0 ; i  < n ; i++){
        int index = i;
        for(int j = i+1 ; j < n ;j++){
            if(arr[j] > arr[index]){
                index = j;
            }
        }
        swap(arr[index] , arr[i]);
   }



    cout<<"\n";
    cout<<"After sorted the Array: " << endl;

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }




    return 0;
}