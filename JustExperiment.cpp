#include<iostream>
using namespace std;
int global = 5; //  global Variable 

void getGlobal(){
        cout<<global;
        cout<<endl;
}

int main() {
    getGlobal();
    global = 19;
    getGlobal();
    return 0;
}