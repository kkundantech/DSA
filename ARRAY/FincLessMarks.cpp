#include<iostream>
using namespace std;
int main(){
    int marks[10] = {42,54,75,41,20,63,74,50,21,40};
    
    for(int i = 0 ; i < 10 ; i++ ){
        if(marks[i] < 50){
            cout<< i+1 << " --> " <<marks[i] << endl;
        }
    }
    return 0;
}