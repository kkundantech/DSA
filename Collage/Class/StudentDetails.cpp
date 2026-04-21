#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll_no;
    int marks;
}stud1;
int main(){
    stud1.name = "Kundan";
    stud1.roll_no = 28;
    stud1.marks = 70;

    cout<<stud1.name<<endl;
    cout<<stud1.roll_no<<endl;
    cout<<stud1.marks<<endl;
    return 0;
}