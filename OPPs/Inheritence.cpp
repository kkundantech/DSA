#include<iostream>
using namespace std;
class Animal{
    private:
    int price;
    public:
    int weight;
    int age;
    string name;


    void isSleeping(){
        cout<<"Slepping"<<endl;
    }

    void isEating(){
        cout<<"Nope"<<endl;
    }
};

class Monkey:public Animal{  // Moneky is inherite from Animal.
    public:
    
};
int main(){
    Monkey chikki;
    chikki.age = 8;
    chikki.name = "chikki";
    chikki.weight = 6;
    cout<<"Age: "<<chikki.age<<endl;
    cout<<"Name: "<<chikki.name<<endl;
    cout<<"Weight: "<<chikki.weight<<endl;
    chikki.isEating();
    chikki.isSleeping();
    
    return 0;
}