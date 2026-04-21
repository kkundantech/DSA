#include<iostream>
using namespace std;
char CheckGrade(int n){
    if(n>=90){
        return 'A';
    }else if(n>=80){
        return 'B';
    }else if(n>=70){
        return 'C';
    }else if(n>=60){
        return 'D';
    }else{
        return 'E';
    }
}
int main(){
        int n;
        cout<<"Enter the Marks here: ";
        cin>>n;
        char Grade = CheckGrade(n);
        cout<<"Your Grade is: " << Grade ;
        return 0;
}