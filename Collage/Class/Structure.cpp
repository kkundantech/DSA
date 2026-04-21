#include<iostream>
using namespace std;
struct LMS{
    string title;
    string author ;
    int number_of_copies;

    void addbook(){
        getline(cin,title);
        getline author(cin,author);
        cin>>number_of_copies;
    }

    void display(){
        cout<<"Book title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"Number of copies: "<<number_of_copies<<endl;
    }

};
int main{
    LMS mybook;
    mybook.addbook();
    cout<<"Book details: "
    return 0;
}