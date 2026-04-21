#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the limit of Array: "<<endl;
    cin>>n;

    int arr[n];
    cout<<"Enter the element inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    cout<<"Original Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }


    // work on sorting ;

    // for(int i = n-2 ; i >= 0  ; i--){ // n-2 for round
    //     bool swapped = 0;
    //     for(int j = 0 ; j <= i ;j++){
    //         if(arr[j] > arr[j+1]){
    //             swapped = 1;
    //             swap(arr[j],arr[j+1]);
    //         }
    //     }

    //     if( swapped == 0){
    //         break;
    //     }
    // }

    // accending oder

    // for(int i = n-2  ;  i >=0 ;i--){
    //     bool swaped = 0;
    //     for(int j = 0 ; j <= i ; j++){
    //         if(arr[j] > arr[j+1]){
    //             swaped = 1;
    //             swap(arr[j] , arr[j+1]);
    //         }
    //     }

    //     if(swaped == 0){
    //         break;
    //     }
    // }


    // decending order

    // for(int i  = n -2 ; i >= 0 ; i--){
    //     bool swaped = 0;
    //     for(int j = 0 ; j <= i ; j++){
    //         if(arr[j]<arr[j+1]){
    //             swaped = 1;
    //             swap(arr[j] , arr[j+1]);
    //         }
    //     }
    //     if(swaped == 0){
    //         break;
    //     }
    // }


    for(int i = n-2 ; i >= 0  ; i--){
        for(int j = 0 ; j<=i ; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j] , arr[j+1]);
            }
        }

    }
    


    cout<<endl<<"After sorting: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    return 0;

}
