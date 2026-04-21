#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>arr;

    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(50);
    arr.push_back(60);
    arr.push_back(1);

    for(int i = 0 ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<arr.capacity(); //  how much data can be store 
    cout<<endl;
    cout<<arr.size(); //  how many data already inside the Vector

    return 0;
}