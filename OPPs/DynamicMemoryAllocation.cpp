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
// dynamic memery allocation
Animal* a = new Animal;
a->age = 12;
a->type = "DOG";
a ->name = "Vicky";
cout<<"Age"<<a->age<<endl<<"Type"<<a->type<<endl<<"Name"<<a->name<<endl;
a->sleep();
a->eat();
}