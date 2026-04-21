#include<iostream>
using namespace std;
int main(){
    // Marrage Status 
    // Age
    // Gender 
    // Current Salary
    char ms = 'Y';
    int age = 34;
    char Gender = 'M';
    int salary = 40000;
    int incrementSalary = 0;
    if(ms == 'Y' && age<=35 && Gender == 'M'){
        incrementSalary = salary * 0.20;
    }else if (ms == 'Y' && age<=30 && Gender == 'F'){
        incrementSalary = salary * 0.20;
    }else if(ms == 'N'){
        incrementSalary = salary * 0.15;
    }
    else{
        cout<<"You are not eligible for increment";
    }
    cout << "Incremented Salary: " << incrementSalary << endl;
    return 0;

}