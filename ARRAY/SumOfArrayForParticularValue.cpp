#include<iostream>
using namespace std;
int main(){
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int Value = 18;
  
    for(int i = 0 ; i < 10 ; i++){
        for(int j = 0 ; j < 10 ; j++){
            if(arr[i]+arr[j] == Value){
                cout<<"("<<arr[i] << "," << arr[j]<<")"<<" ";
            }
        }
    }
    
    return 0;
}