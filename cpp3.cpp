#include <iostream>
using namespace std;


class Shape {
public:
    void draw() {
        cout << "Drawing Shape" << endl;
    }
};


class Circle : public Shape {
public:
    void draw() {   // Overriding the base class function
        cout << "Drawing Circle" << endl;
    }
};

int main() {
  
    Circle c;

   
    c.draw();

    return 0;
}
