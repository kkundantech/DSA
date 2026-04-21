#include<iostream>
using namespace std;
int main(){
    int arr1[10] = {1,2,3};
    int size1 = 3;
    int arr2[10] = {4,5,6};
    int size2 = 3;
    int merge[20];
    int size = size1 + size2;
    for(int i = 0 ; i < size1 ; i++){
        merge[i] = arr1[i];
    }

    for(int i = 0 ; i < size2 ; i++){
        merge[size1 + i] = arr2[i];
    }

    for(int i = 0; i <size ; i++){
        cout<<merge[i]<<" ";
    }

    return 0;
}