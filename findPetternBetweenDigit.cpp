// we have a number like 1234 and they are in the sequence like each has 1 difference 
// so find it 

#include<iostream>
using namespace std;
void FindSequence(int n){
    int first = n % 10;
    n = n / 10;
    int diff = 0;
    bool found = false;
    
    while(n > 0){
        int second = n % 10;
        diff = abs(first - second);
        found = true;
        first = second;
        n = n / 10;
    }
    
    if(found){
        cout << "Sequence difference: " << diff << endl;
    }
}
int main(){
    int n = 369;
    FindSequence(n);
    return 0;
}