#include<iostream>
using namespace std;
int main(){
    // declare;
    int arr[3][3];
    //taking input : 
    cout<<"Enter the number here: "<<endl;
    for(int i = 0 ; i  < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            cin>>arr[i][j];
        }
    } 
    // printing here:
    cout<< "it is our original Array: "<<endl; 
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ;  j  < 3 ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<< "it is our original Array(Row wise): "<<endl; 
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ;  j  < 3 ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<< "it is our original Array(Column wise): "<<endl; 
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ;  j  < 3 ; j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }
    return 0 ;

}