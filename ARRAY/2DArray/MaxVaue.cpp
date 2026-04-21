#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    cout<<"Taking input for first Matrix"<<endl;
    int n;
    cout<<"Enter the Value of Row here: ";
    cin>>n;

    int m;
    cout<<"Enter the value of Column here: ";
    cin>>m;


    int arr[n][m];
   cout<<"Enter the value inside array: "<<endl;
    for(int i = 0; i < n ; i++){
        for(int j = 0 ;j < m ; j++){
            cin>>arr[i][j];
        }
    }


    cout<<"OUR FIRST MATRIX: "<<endl;

    for(int i = 0 ; i < n ; i++){
        for(int  j = 0 ; j < m ; j++){
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }
   
//    int  max = INT_MIN;
//    for(int i = 0 ; i < n ; i++){
//     for(int j = 0 ; j < m ; j++){
//        if(arr[i][j] > max){
//         max = arr[i][j];
//        } 
//     }
//    }

//    cout<<"Maximum value in this matrix is: "<< max ;
    cout<<"Taking input for Second  Matrix"<<endl;
    int n;
    cout<<"Enter the Value of Row here: ";
    cin>>n;

    int m;
    cout<<"Enter the value of Column here: ";
    cin>>m;


    int brr[n][m];
   cout<<"Enter the value inside array: "<<endl;
    for(int i = 0; i < n ; i++){
        for(int j = 0 ;j < m ; j++){
            cin>>brr[i][j];
        }
    }

    for(int i = 0 ; i < n ; i++){
        for(int  j = 0 ; j < m ; j++){
            cout<<brr[i][j]<< " ";
        }
        cout<<endl;
    }

    return 0;
}