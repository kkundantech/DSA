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
Animal(){
    this ->weight;
    this ->age;
    this->type;
    cout<<"I am inside the default constructor: " << endl;
}
// parameter constructor
Animal(int weight , int age , string type , string name){
    this ->weight = weight;
    this ->age = age;
    this->type = type;
    this->name = name;
    cout<<"I am inside the parameterize constructor: " << endl;  // it can be multiple   ...... 
}

void sleep(){
    cout<<"it is sleeping: "<<endl;
}

void eat(){
    cout<<"it is eating: "<<endl;
}

};
int main(){
// static memery allocation
// Animal a;
// a.age = 12;
// a.name = "vicky";
// a.type = "Dog";
// cout<<"age of animal is "<<a.age<<" name is "<<a.name<<" type of animal "<<a.type <<endl;
// a.sleep();
// a.eat();
// Animal b(12);

Animal* a1 = new Animal(7, 5, "dog", "kutta"); //  dynamic memory allocation
cout << a1->age << endl;
cout<<a1<<endl; // address of a1

// Animal a1(7, 5, "dog", "kutta"); // static memory allocation
// cout<<a1.age<<endl;

return 0;

}