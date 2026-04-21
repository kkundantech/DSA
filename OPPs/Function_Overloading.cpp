#include<iostream>
using namespace std;

class Maths{
    public:

    int sum(int a , int b){
        return a+b;
    }
    int sum(int a , int b , int c){
        return a + b + c;
    }
    float sum(int a , float b){
        return a + b;
    }
    int sum(float a ,  double b ){ // compiler error different parameter but same return type...
            return a+b;
    }
};
int main(){
  Maths a;
  cout<<a.sum(12,34)<<endl;

    return 0;
}