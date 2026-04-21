#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;
int main(){
    int arr[] = {1,1,1,1,1,1,1,1,2,1, 1,1,1,1,1,1,1};//{2,3,1,2,4,3}
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = 7;
    int i = 0 ; // j-i+1
    int j = 0 ; 
    int sum = 0;
    int len = 0;
    int minSize = INT_MAX;
    while(n > j){
        sum = sum + arr[j];
        while(sum >=  target){
            len = j-i+1;
            minSize = min(minSize,len);
            sum = sum-arr[i];
            i++;
        }
        j++;
    }
    if(minSize == INT_MAX){
        cout<<"Error! found!"<<endl;
    }
    cout<<"Minimun size of subarray will be: "<<minSize<<" For this Target: "<<target;

    return 0;
}