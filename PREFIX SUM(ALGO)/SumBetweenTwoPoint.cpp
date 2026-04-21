#include<iostream>
using namespace std;

int sumOfTwoPoint(int arr[],int n , int a , int b){
    int sum;
         sum = arr[b] - arr[a-1];
    return sum;
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9,10,11};
    int n = sizeof(arr)/sizeof(int);
    
    for(int i =  1; i < n ; i++){
        arr[i] = arr[i] + arr[i-1];
    }

    cout<<"Preffix Sum Of Array: ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"If you want Sum Between two any indexes of this this array So first provide "<<endl;
    
    cout<<"a staring point: "<<endl;
    int a ;
    cin>>a;

    cout<<"And a ending point: "<<endl;
    int b;
    cin>>b;

    int ans = sumOfTwoPoint(arr,n , a , b);
    cout<<"The Sum between A and B is "<<ans<<endl;
    return 0;
}