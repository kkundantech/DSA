// doubtfull questions ........
#include<iostream>
using namespace std;
int byReference(int &x , int* &py  , int** &pzz){
    int y,z;
    cout<<"x = " <<x<<endl;
    **pzz = **pzz + 1;
    z = **pzz;
    cout<<"z = "<<z<<endl;
    cout<<"x = " <<x<<endl;

    *py = *py+2;
    y = *py;
    cout<<"x = " <<x<<endl;

    x = x + 3;
    cout<<"x = " <<x<<endl;

    return x + y + z;
}

int byValue(int x , int* py  , int** pzz){
    int y,z;
    cout<<"x = " <<x<<endl;
    **pzz = **pzz + 1;
    z = **pzz;
    cout<<"z = "<<z<<endl;
    cout<<"x = " <<x<<endl;

    *py = *py+2;
    y = *py;
    cout<<"x = " <<x<<endl;

    x = x + 3;
    cout<<"x = " <<x<<endl;

    return x + y + z;
}
int main(){

    
    int c = 4;
    int *b = &c;
    int **a = &b;

    // cout<<"pass by value: "<<endl;
    // cout<<byValue(c,b,a)<<endl;

    cout<<"pass by reference: "<<endl;
    cout<<byReference(c,b,a)<<endl;
    cout<<endl;


    // cout<<"pass by value: "<<endl;
    // cout<<byValue(c,b,a)<<endl;
    
   

   
  
   


    return 0;
}