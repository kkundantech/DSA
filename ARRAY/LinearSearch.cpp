// #include<iostream>
// using namespace std;
// bool Find(int arr[],int size,int key){
//     for(int i = 0 ; i < size ; i++){
//         if(arr[i] == key){
//             return true;
//         }
//     }
//     return false;
// }
// int main(){
//     int arr[6]  = {45,1,65,89,23,4};
//     int size = 6;
//     int key;
//     cout<<"Enter the number here : ";
//     cin>>key;
//     if(Find(arr,size,key)){
//         cout<<"Found";
//     }else{
//         cout<<"Not found";
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
bool SearchKey(int arr[],int n,int key){
    for(int i = 0 ; i < n ; i++){
        if(arr[i] == key){
            return true;
        }
    }
    return false;
}
int main(){
    int n;
    cout<<"Enter the limit of Array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the value inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"Enter the number whatever you want to search (as a key value): ";
    int key;
    cin>>key;

    if(SearchKey(arr,n,key)){
        cout<<"Found: ";
    }else{
        cout<<"Not Found: ";
    }
    return 0;
}