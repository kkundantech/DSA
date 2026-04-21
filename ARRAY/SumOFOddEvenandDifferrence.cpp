#include<iostream>
using namespace std;
int main(){
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int SumOfEven = 0;
    int SumOfOdd = 0;
    for(int i = 0 ; i < 10 ; i++){
        if(arr[i] % 2  == 0 ){
            SumOfEven = SumOfEven + arr[i];

        }else{
            SumOfOdd = SumOfOdd + arr[i];
        }   
    }

    cout << SumOfEven - SumOfOdd << " ";
    return 0;
}