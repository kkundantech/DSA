#include<iostream>
using namespace std;
void CountZeroAndOne(int arr[],int size){
      int one  = 0;
      int zero = 0;
      for(int i = 0 ; i < size ;  i++){
        if(arr[i]==0){
            zero++;
        }else{
            one++;
        }
      }
    cout<<"One = "<<one<<endl;
    cout<<"Zero = "<<zero;
    
// }
// int main(){
//     int arr[6] = {1,0,1,1,1,0};
//     int size = 6;
//     CountZeroAndOne(arr,size);
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int n ; 
    cout<<"Enter the Limit of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the element(only 1 and 0) inside the Araay: "<<endl;

    for(int  i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout << "Printing the original value: ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    int one = 0;
    int zero = 0;

    for(int i = 0 ; i < n ; i++){
        if(arr[i] == 0){
            zero++;
        }else{
            one++;
        }
    }

    cout<<endl<<"One = " << one<<endl;
    cout<<"Zero = "<<zero ;
    return 0;
}