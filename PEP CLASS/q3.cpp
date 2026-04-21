//  Pointer Questions




// #include<iostream>
// using namespace std;
// int main(){
//     int num= 30;
//     int *p;
//     p = &num;
//     cout<<"Address Of Variable "<<&num<<endl;
//     cout<<"Value of the varible "<<*p<<endl;
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int a = 20 , b = 10;
//     int *p1 = &a;
//     int *p2 = &b;
//     cout<<"Before Swapping: "<<*p1<<" "<<*p2<<endl;
//     *p1 = *p1+ *p2;
//     *p2 = *p1 - *p2;
//     *p1 = *p1 - *p2;
//     cout<<"After Swapping: "<<*p1<<" "<<*p2<<endl;

//     return 0;
// }



// #include<iostream>
// using namespace std;

// int Square1(int n){
//     cout<<"address of n1 in Square1(): "<<&n<<endl;
//     n = n*n;
//     return n;
// }

// void Square2(int* n){
//     cout<<"address of n2 in Square2(): "<<n<<endl;
//     *n *= *n;
// }

// void Square3(int& n){
//     cout<<"address of n3 in Square3(): "<<&n<<endl;
//     n *= n;
// }

// void func1(){
//     int n1 = 8;
//     cout<<"Adreess of n1 in main(): "<<&n1<<endl;
//     cout<<"Square of n1: "<<Square1(n1)<<endl;
//     cout<<"No change in n1; "<<n1<<endl;


//     int n2 = 8;
//     cout<<"Adreess of n2 in main(): "<<&n2<<endl;
//     Square2(&n2);
//     cout<<"Square of n2: "<<n2<<endl;
//     cout<<"No change in n2; "<<n2<<endl;



//     int n3 = 8;
//     cout<<"Adreess of n3 in main(): "<<&n3<<endl;
//     Square3(n3);
//     cout<<"Square of n3: "<<n3<<endl;
//     cout<<"No change in n3; "<<n3<<endl;
    
// }



// int main(){ 
//     func1();

//     return 0;
// }


#include<iostream>
using namespace std;
int main(){
    int arr[3] = {5,10,15};
    int* ptr = arr;
    cout<<"Element of the Array are: "<<endl;
    cout<<ptr[0] << " " << ptr[1] << " " <<ptr[2]<<endl;
    cout<<ptr<<" "<<arr<<" "<<&arr[0]<<" " <<&arr<<endl;
    cout<<&ptr;
    return 0;
}