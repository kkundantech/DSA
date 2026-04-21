#include<iostream>
using namespace std;

class Car {
    private:
        string brand;
        int year;
        double price;

    public:
        // Parameterized Constructor
        Car(string b, int y, double p) {
            brand = b;
            year = y;
            price = p;
            cout << "Parameterized Constructor Called" << endl;
        }

        // Copy Constructor - OOPs Concept
        Car(const Car& obj) {
            brand = obj.brand;
            year = obj.year;
            price = obj.price;
            cout << "Copy Constructor Called - Creating a Deep Copy" << endl;
        }

        // Display car details
        void display() {
            cout << "Brand: " << brand << ", Year: " << year << ", Price: " << price << endl;
        }

        // Update price
        void updatePrice(double p) {
            price = p;
        }

        // Destructor
        ~Car() {
            cout << "Destructor Called for " << brand << endl;
        }
};

int main() {
    cout << "=== Copy Constructor Example ===" << endl << endl;

    // Original car object
    Car car1("Toyota", 2022, 500000);
    cout << "car1 Details: ";
    car1.display();

    // Copy constructor invoked
    Car car2(car1);  // Explicit copy
    cout << "car2 Details: ";
    car2.display();

    // Another copy using assignment
    Car car3 = car1;
    cout << "car3 Details: ";
    car3.display();

    // Modify car2 to show independence
    cout << "\nModifying car2 price to 600000..." << endl;
    car2.updatePrice(600000);
    
    cout << "car1 after modification: ";
    car1.display();
    
    cout << "car2 after modification: ";
    car2.display();

    cout << "\n=== Each object is independent ===" << endl;

    return 0;
}
