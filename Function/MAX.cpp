// #include<iostream>
// using namespace std;
// void MAXNUM(int a,int b,int c){
//     if((a>b)&&(a>c)){
//        cout<<"Max value is: "<<a; 
//     }else if((b>a)&&(b>c)){
//         cout<<"Max value is: "<<b;
//     }else{
//         cout<<"Max value is: "<<c;
//     }
// }
// int main(){
//     int a;
//     cout<<"Enter the value of a: "<<endl;
//     cin>>a;
//     int b;
//     cout<<"Enter the value of b: "<<endl;
//     cin>>b;
//     int c;
//     cout<<"Enter the value of c: "<<endl;
//     cin>>c;
//     MAXNUM(a,b,c);
//     return 0;
// }

#include<iostream>
using namespace std;
int GreatestNumber(int a,int b,int c){
    if((a>b) && (a>c)){
        return a;
    }else if((b>a) && (b>c)){
        return b;
    }else{
        return c;
    }
}
int  main(){
    int a;
    cout<<"Enter the value of A: ";
    cin>>a;
    int b;
    cout<<"Enter the value of B: ";
    cin>>b;
    int c;
    cout<<"Enter the value of C: ";
    cin>>c;
    int result  = GreatestNumber(a,b,c);
    cout<<"Greatest number is:  " << result <<endl;
    return 0;
}