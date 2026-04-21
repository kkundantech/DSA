// #include<iostream>
// using namespace std;
// float AreaOfCircle(int r){
// float area = 3.14*(r * r);
// return area;
// }
// int main(){
//     float r;
//     cout<<"Enter the Radius here: ";
//     cin>>r;
//     float Result = AreaOfCircle(r);
//     cout<<"Area of Circle: "<< Result;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// float AreaOfCircle( float r){
//     float area = 3.14 *(r*r);
//     return area;
// }
// int main(){
//     float r;
//     cout<<"Enter the radius of circle.";
//     cin>>r;
//     float result = AreaOfCircle(r);
//     cout<<"Area of circle is: "<<result;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;

    int b;
    cout<<"Enter the value of b: "<<endl;
    cin>>b;

    int c;
    cout<<"Enter the value of c: "<<endl;
    cin>>c;

    if(a>b && a>c){
        cout<<"Greatest number is: "<<a;
    }else if(b>a && b > c){
        cout<<"Greatest number is: "<<b;
    }else{
        cout<<"Greatest number is: "<<c;
    }
    return 0;
}