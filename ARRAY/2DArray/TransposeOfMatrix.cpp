//1st Mathod
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the Value of Row here: ";
//     cin>>n;

//     int m;
//     cout<<"Enter the value of Column here: ";
//     cin>>m;

//     int arr[n][m];
//    cout<<"Enter the value inside array: "<<endl;
//     for(int i = 0; i < n ; i++){
//         for(int j = 0 ;j < m ; j++){
//             cin>>arr[i][j];
//         }
//     }

//     for(int i = 0 ; i < n ; i++){
//         for(int  j = 0 ; j < m ; j++){
//             cout<<arr[i][j]<< " ";
//         }
//         cout<<endl;
//     }
   

//    cout<<"Transpose of Matrix: "<<endl;
// //    for(int i = 0 ; i < n ; i++){
// //     for(int j = 0 ; j <  m ; j++){
// //         swap(arr[i][j],arr[j][i]);
// //     }
// //    }

//    for(int i = 0 ; i < n ; i++){
//     for(int j = 0 ;j < n ; j++){
//         cout<<arr[j][i] << " ";
//     }
//     cout<<endl;
//    }


//     return 0;
// }

// 2nd Mathod.

#include<iostream>
using namespace std;
int main(){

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
cout<<"Printing the original Array.  "<<endl;
for(int i = 0 ; i  < n ; i++){
    for(int  j = 0 ; j < m ; j++){
        cout<<arr[i][j] <<" ";
    }
    cout<<endl;
}

cout<<"Transpose of matrix. "<<endl;

int transpose[n][m];

for(int i = 0 ; i < n ; i++){
    for(int j = 0 ; j < m ; j++){
        transpose[j][i] = arr[i][j];
    }
    cout<<endl;
}

for(int i = 0 ; i < n ; i++){
    for(int  j = 0 ; j < m ; j++){
        cout<<transpose[i][j] << " ";
    }
    cout<<endl;
}
    return 0;
}