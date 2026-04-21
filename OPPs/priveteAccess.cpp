// #include<iostream>
// using namespace std;
// class Animal{
//     string name;
//     public:
//     string getname(){
//         return name;
//     }

//     void setname(string s){
//         name = s;
//     }
// };
// int main(){
//     Animal dog;
//     // cout<<dog.getname();
//     dog.setname("Buddy");
//     cout<<dog.getname();
//     return 0;
// }

#include<iostream>
using namespace std;
class Student{
    private:
    int marks;
    public:
    int getmarks(){
        return marks;
    }

    int setmarks(int m){
        marks = m;
    }
};
int main(){
    Student Ram;
    int mark = Ram.setmarks(10);
    cout<<Ram.getmarks();
    return 0;
}