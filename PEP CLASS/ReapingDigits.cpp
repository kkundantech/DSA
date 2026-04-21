#include<iostream>
using namespace std;   
int main() {
  
    long long num = 12452234; // Input number
    num = abs(num); // Ensure the number is positive
    bool arr[10] = {false};
    int count = 0;
    while(num != 0){
        int ld = num % 10;
        if(!arr[ld]){
            arr[ld] = true;
            count++;
                
        }
        num = num/10;
    }
    cout<<count;

    return 0;
}
