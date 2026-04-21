#include <iostream>
using namespace std;


class Teacher {
public:
    void teach() {
        cout << "Teacher is teaching." << endl;
    }
};


class SportsPerson {
public:
    void play() {
        cout << "Sports person is playing." << endl;
    }
};


class Student : public Teacher, public SportsPerson {
public:
    void study() {
        cout << "Student is studying." << endl;
    }
};

int main() {
   
    Student s;   
    s.teach();
    s.play();
    s.study();

    return 0;
}
