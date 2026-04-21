#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[10] = {124,23,54,32,45,44,34,132,25,36};
    int min = INT_MAX; // asing big to min
    for(int  i = 0 ; i < 10 ; i++){
        if(arr[i] < min){   // agr value min se badha hai to min me put krdo.
            min = arr[i];
        }
    }

    cout<<min;
    return 0;
}