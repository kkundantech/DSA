// #include<iostream>
// #include<limits.h>
// using namespace std;
// int main(){
//     int  arr[7] = {21,5,6,9,45,36,56};
//     int max = arr[0];
//     for(int i = 0 ; i < 7 ; i++ ){
//         if(arr[i] > max){
//             max = arr[i];
//         }
//     }

//     cout<<max << endl;
//     int smax = INT_MIN; 
//     for(int i = 0 ; i<7 ; i++){
//         if(smax < arr[i] && arr[i] != max){
//             smax = arr[i];
//         }
//     }

//     cout<<smax;
    
//     return 0;
// }

#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the limit of Array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the element in Array: ";2
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    int max = arr[0];
    int min = arr[0];
    for(int i = 0 ; i < n ; i++){
        if(arr[i] > max){
            max  = arr[i];
        }
    }

    cout<<"Frist Greatest number is: "<<max <<endl;

    int smax = INT_MIN;
    for(int i = 0 ; i  < n ; i++){
        if(smax < arr[i] && arr[i] != max){
            smax = arr[i];
        }
    }

    // cout<<"Second Greatest number is: "<<smax<<"\n";


    // for(int i = 0 ; i < n ; i++){
    //     if(arr[i] < min){
    //         min = arr[i];
    //     }
    // }
    cout<<"Frist Smallest number: "<<min<<endl;

    int smin=  INT_MAX;

    for(int i = 0 ; i < n ; i++){
        if(arr[i] < smin && arr[i] != min){
            smin = arr[i];
        }
    }

    cout<<"Second Smallest number: "<<smin<<endl;

    return 0;
}