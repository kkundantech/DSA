#include<iostream>
#include<limits.h>
using namespace std;
int main(){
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

    for(int i = 0 ; i < n ; i++){
        for(int  j = 0 ; j < m ; j++){
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }
   
   int  min = INT_MAX;
   for(int i = 0 ; i < n ; i++){
    for(int j = 0 ; j < m ; j++){
       if(arr[i][j] < min){
        min = arr[i][j];
       } 
    }
   }

   cout<<"Manimum value in this matrix is: "<< min ;
    return 0;
}