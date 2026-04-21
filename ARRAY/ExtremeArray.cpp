// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {1,2,3,13,14,35,122};
//     int size = 7;
//     int start = 0;
//     int end = size - 1;
//     while(start <= end){
//         if(start == end ){
//             cout<<arr[end]<<" ";
//         }else{
//             cout<<arr[start]<<" ";
//             cout<<arr[end]<<" ";
//         }
//         start++;
//         end--;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the limit of Array: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter the Element inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    cout<<"Printing the Original Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n"<<"Printing the extrime Array: "<<endl;
    int start = 0;
    int end = n-1;

    // while(start<= end){
    //     if(arr[start] == arr[end]){
    //         cout<<arr[start]<<" ";
    //     }else{
    //         cout<<arr[start]<<"  ";
    //         cout<<arr[end]<<"  ";
    //     }
    //     start++;
    //     end--;
    // }
    while(start <= end){
        if(arr[start] == arr[end]){
            cout<<arr[start]<<" ";
        }else{
            cout<<arr[start]<<" ";
            cout<<arr[end]<<" ";
        }

        start++;
        end--;
    }

    
    return 0;
}

