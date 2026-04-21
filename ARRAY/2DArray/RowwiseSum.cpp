#include<iostream>
using namespace std;
void SumRowWise(int arr[3][4],int row , int col){
    for(int i = 0 ; i < row ; i++){
        int sum = 0;
        for(int j = 0 ; j < col ; j++){
            sum = sum + arr[i][j];
        }

        cout<<" Row no:-" << i << " -> " << sum;
        cout<<"\n";
    }
}
int main(){
    int arr[3][4];
    int row = 3;
    int col = 4;

    cout<<"Enter the data here: "<<endl;
    for(int i = 0 ; i < row ; i++ ){
        for(int j = 0; j < col ; j++){
            cin>>arr[i][j];
        }
    }


cout<<"Printing the original Array: "<<endl;
    for(int i = 0;i<row;i++){
        for(int  j = 0 ; j  < col ; j++){
            cout<<arr[i][j] << " ";
        }
        cout<<endl;
    }

cout<<" Sum of row wise :"<<endl;
SumRowWise(arr,row,col);

    return 0;
}