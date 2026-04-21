#include<iostream>
using namespace std;
class Animal{  // blueprint 

// state 
    private:
    int weight;
    public:
    int age;
int getweight(){ // return the data
    return weight;
}
int setweight(int w){  // set the data
    weight = w;
}

};
int main(){
Animal a;    
a.setweight(12);   // like this we can accesee private modifier
cout<<a.getweight();

}