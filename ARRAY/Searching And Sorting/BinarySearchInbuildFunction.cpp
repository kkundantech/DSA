
// binary search unsig build in function.
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){

    cout<<"search by vector mathod: "<<endl;
    // for Vector.
    vector<int> arr{12,13,14,15,16,17,18};
    if(binary_search(arr.begin() , arr.end() , 16)){
        cout<<"Found";
    }else{
        cout<<"Not Found";
    }

    cout<<"\n"<<"search by Array mathod: "<<endl;

    // for Array.
    int brr[] = {1,2,3,4,5,6,7,8};
    int size = 8;
    if(binary_search(brr,brr+size,16)){
        cout<<"Fount";
    }else{
        cout<<"Not Found";
    }
    return 0;
}