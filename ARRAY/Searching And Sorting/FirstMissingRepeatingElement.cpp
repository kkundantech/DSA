#include<iostream>
#include<unordered_map>
using namespace std;
int missingElement(int arr[],int n){
    unordered_map<int ,int >map;
    for(int i  = 0 ; i < n ; i++){
        map[arr[i]]++;
    }
    for(int i = 0 ; i < n ; i++){
        if(map[arr[i]] > 1){
            return i+1;
        }
    }
    return -1;
}
int main(){
    int arr[] = {1,7,4,6,4,2};
    int n = sizeof(arr)/sizeof(int);
    int result = missingElement(arr,n);
    cout<<"Mssing Element is Available at INDEX: "<<result<<endl;
    return 0;
}