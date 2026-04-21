#include<iostream>
using namespace std;
int main(){
    int arr[] = {1 , 2 , 3 , 4 , 5 , 5 , 10};
    // PreSum of arr
    for(int i = 1 ; i < sizeof(arr)/sizeof(int) ; i++){
        arr[i] = arr[i] + arr[i-1];
    }

    cout<<"Prefix Array: "<<endl;

    for(int i = 0 ; i < sizeof(arr)/sizeof(int) ; i++){
        cout<<arr[i]<<" ";
    }
     cout<<endl;
    // now checking either the value is presented or not.
    int ind = -1;
    for(int i = 0 ; i < sizeof(arr)/sizeof(int) ; i++){
        if(2*arr[i] == arr[sizeof(arr)/sizeof(int)-1]){
            ind = i;
            break;
        }
    }
    if(ind != -1){
        cout<<"Yes Partition will be possible from index number "<<ind<<endl;
    }else{
        cout<<"It is not Possible from any index"<<endl;
    }
    
    return 0;
}