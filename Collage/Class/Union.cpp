#include<iostream>
using namespace std;
union Student{
    int roll_no;
    float marks;
};
int main(){
    Student shyam;
    shyam.roll_no = 60;
    cout<<"Roll number: "<<shyam.roll_no<<endl;

    shyam.marks = 85.65;
    cout<<"Marks: "<<shyam.marks<<endl;
   
    return 0;
}