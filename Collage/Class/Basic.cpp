#include<iostream>
using namespace std;
class Employee {
        private:
        float salary;

        public:
        string name;
        int id;
        string designation;
        void AccessSalary(float s){ // for access salary we create functio here
            salary = s;             // it should be inside the public access modifier
            cout<<"Salary "<< salary << endl; 
        }
    
    }Bajrangi;  // create object here: 

int main(){
    
    Bajrangi.designation = "teacher";
    cout<<Bajrangi.designation<<endl;
    
    Employee ram;  // create object here: 
    ram.name= "Ram";
    ram.id = 1;
    // ram.salary = 16000.00;
    ram.designation = "GOD";
    cout<<ram.designation<<endl;
    cout<<ram.name<<endl;
    cout<<ram.id<<endl;
    // cout<<ram.salary<<endl;

    ram.AccessSalary(100000.00);   // by using function we can access the private access modifier.
    return 0;
}