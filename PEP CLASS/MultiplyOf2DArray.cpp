write the multiply of two 2D arrays
```cpp
#include <iostream>
using namespace std;
int main(){
    cout<<"Taking input for first Matrix"<<endl;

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
    cout<<"OUR FIRST MATRIX: "<<endl;
    for(int i = 0 ; i < n ; i++){
        for(int  j = 0 ; j < m ; j++){
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }
    cout<<"Taking input for second Matrix"<<endl;
    int p;
    cout<<"Enter the Value of Row here: ";
    cin>>p;
    int q;
    cout<<"Enter the value of Column here: ";
    cin>>q;
    if(m != p){
        cout<<"Matrix multiplication is not possible"<<endl;
        return 0;
    }
    int brr[p][q];
    cout<<"Enter the value inside array: "<<endl;
    for(int i = 0; i < p ; i++){
        for(int j = 0 ;j < q ; j++){
            cin>>brr[i][j];
        }
    }

    cout<<"OUR SECOND MATRIX: "<<endl;
    for(int i = 0 ; i < p ; i++){
        for(int  j = 0 ; j < q ; j++){
            cout<<brr[i][j]<< " ";
        }
        cout<<endl;
    }


    int crr[n][q];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < q ; j++){
            crr[i][j] = 0;
            for(int k = 0 ; k < m ; k++){
                crr[i][j] += arr[i][k] * brr[k][j];
            }
        }
    }

    cout<<"MULTIPLICATION OF TWO MATRICES: "<<endl;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < q ; j++){
            cout<<crr[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}