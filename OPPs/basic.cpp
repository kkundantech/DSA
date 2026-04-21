#include<iostream>
using namespace std;
class Animal{  // blueprint 

// state 
    private:
    int weight;
    public:
    int age;
    string type;
    string name;
// function or properties

void sleep(){
    cout<<"it is sleeping: "<<endl;
}

void eat(){
    cout<<"it is eating: "<<endl;
}

};
int main(){
// static memery allocation
Animal a;
a.age = 12;
a.name = "vicky";
a.type = "Dog";
cout<<"age of animal is "<<a.age<<" name is "<<a.name<<" type of animal "<<a.type <<endl;
a.sleep();
a.eat();
}