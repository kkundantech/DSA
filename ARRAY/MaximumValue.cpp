// #include<iostream>
// #include<limits.h>
// using namespace std;
// int main(){
//     int arr[10] = {12,44,6,78,32,56,98,32,54,82};
//     int max = INT_MIN;
//     for(int i = 0 ; i < 10 ; i++){
//         if(max < arr[i]){
//             max = arr[i];
//         }
//     }
//     cout<<max;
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
    cout<<"Enter the element inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    int max = INT_MIN;

    for(int i = 0 ; i < n ; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    cout<<"the Greatest value is "<< max<<endl;

    return 0;
}

