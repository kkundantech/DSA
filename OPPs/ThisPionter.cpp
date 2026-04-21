#include<iostream>
using namespace std;
class student{
    private:
    int marks;
    public:
    int getmarks(){
        return marks;
    }
    int setmarks(int marks){
        this -> marks = marks;
    }
};
int main(){
    student Kundan;
    Kundan.setmarks(123);
    int marks = Kundan.getmarks();
    cout<<"marks: "<<marks<<endl;
    return 0;
}