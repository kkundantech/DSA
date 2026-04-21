#include<iostream>
using namespace std;

class Student {
    private:
        int rollno;
        string name;
        int marks;

    public:
        // Parameterized Constructor
        Student(int roll, string n, int m) {
            rollno = roll;
            name = n;
            marks = m;
            cout << "Parameterized Constructor Called" << endl;
        }

        // Copy Constructor
        Student(const Student& obj) {
            rollno = obj.rollno;
            name = obj.name;
            marks = obj.marks;
            cout << "Copy Constructor Called" << endl;
        }

        // Display function
        void display() {
            cout << "Roll No: " << rollno << ", Name: " << name << ", Marks: " << marks << endl;
        }

        // Setter to modify marks
        void setMarks(int m) {
            marks = m;
        }
};

int main() {
    // Create original object using parameterized constructor
    Student s1(101, "Aman", 85);
    cout << "Original Student s1:" << endl;
    s1.display();

    // Create a copy using copy constructor
    Student s2(s1);  // Copy constructor is called here
    cout << "\nCopied Student s2:" << endl;
    s2.display();

    // Modify s2 to show they are independent copies
    s2.setMarks(90);
    cout << "\nAfter modifying s2 marks to 90:" << endl;
    cout << "s1: ";
    s1.display();
    cout << "s2: ";
    s2.display();

    // Another way to create copy
    Student s3 = s1;  // Copy constructor is called
    cout << "\nCopied Student s3 (using = operator):" << endl;
    s3.display();

    return 0;
}
