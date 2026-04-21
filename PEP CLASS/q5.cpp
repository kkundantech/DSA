// if any vlaue find as Square root then count++ 
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Value here: "<<endl;
    cin>>n;


    vector<int>arr(n);

    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
    int count = 1;
    for(int i = 0 ; i < arr.size() ; i++){
        if(i*i == arr[i]){
            count++;
        }
    }
    cout<<endl;
    cout<<count;

    return 0;
}