#include<iostream>
using namespace std;


class Bottel {
private:
    string material;
    double capacity;
    double currentVolume;
    string color;

public:
    Bottel(string mat, double cap, string col) {
        material = mat;
        capacity = cap;
        currentVolume = 0;
        color = col;
    }

    string getMaterial() const {
        return material;
    }

  
    double getCapacity() const {
        return capacity;
    }


    double getCurrentVolume() const {
        return currentVolume;
    }

    string getColor() const {
        return color;
    }


    /**
     * @brief Fills the bottle with the specified amount of liquid.
     * 
     * This function adds the given amount of liquid to the current volume of the bottle.
     * If the amount exceeds the bottle's capacity, it adjusts the current volume to the 
     * maximum capacity and notifies the user about the overflow and the remaining space 
     * that could have been filled.
     * 
     * @param amount The amount of liquid to add to the bottle.
     */

    void fill(double amount) {
        if (currentVolume + amount <= capacity) {
            currentVolume += amount;
        } else {
            cout << "Overflow! Bottle can only hold " << capacity - currentVolume << " more." << endl;
            currentVolume = capacity;
        }
    }

    // Method to empty the bottle
    void empty(double amount) {
        if (currentVolume - amount >= 0) {
            currentVolume -= amount;
        } else {
            cout << "Not enough liquid to empty " << amount << "." << endl;
            currentVolume = 0;
        }
    }

    // Method to display bottle details
    void display() const {
        cout << "Material: " << material << endl;
        cout << "Capacity: " << capacity << " liters" << endl;
        cout << "Current Volume: " << currentVolume << " liters" << endl;
        cout << "Color: " << color << endl;
    }
};



class Bag {
private:
    string material;
    double capacity;
    string color;

public:
    Bag(string mat, double cap, string col) {
        material = mat;
        capacity = cap;
        color = col;
    }

    string getMaterial() const {
        return material;
    }

    double getCapacity() const {
        return capacity;
    }

    string getColor() const {
        return color;
    }

    void display() const {
        cout << "Material: " << material << endl;
        cout << "Capacity: " << capacity << " liters" << endl;
        cout << "Color: " << color << endl;
    }
};



class TubeLight {
private:
    string brand;
    double length;
    double power; // in watts
    string colorTemperature; // e.g., "Warm White", "Cool White"

public:
    TubeLight(string br, double len, double pow, string colorTemp) {
        brand = br;
        length = len;
        power = pow;
        colorTemperature = colorTemp;
    }

    string getBrand() const {
        return brand;
    }

    double getLength() const {
        return length;
    }

    double getPower() const {
        return power;
    }

    string getColorTemperature() const {
        return colorTemperature;
    }

    void display() const {
        cout << "Brand: " << brand << endl;
        cout << "Length: " << length << " meters" << endl;
        cout << "Power: " << power << " watts" << endl;
        cout << "Color Temperature: " << colorTemperature << endl;
    }
};



class Fan {
private:
    string brand;
    double bladeSize; // in inches
    int speedLevels;
    string color;
    bool isOn;
    int currentSpeed;

public:
    Fan(string br, double blade, int speeds, string col) {
        brand = br;
        bladeSize = blade;
        speedLevels = speeds;
        color = col;
        isOn = false;
        currentSpeed = 0;
    }

    string getBrand() const {
        return brand;
    }

    double getBladeSize() const {
        return bladeSize;
    }

    int getSpeedLevels() const {
        return speedLevels;
    }

    string getColor() const {
        return color;
    }

    bool getIsOn() const {
        return isOn;
    }

    int getCurrentSpeed() const {
        return currentSpeed;
    }

    void turnOn() {
        if (!isOn) {
            isOn = true;
            currentSpeed = 1; // Default to the first speed level
            cout << "Fan is now ON." << endl;
        } else {
            cout << "Fan is already ON." << endl;
        }
    }

    void turnOff() {
        if (isOn) {
            isOn = false;
            currentSpeed = 0;
            cout << "Fan is now OFF." << endl;
        } else {
            cout << "Fan is already OFF." << endl;
        }
    }

    void setSpeed(int speed) {
        if (isOn) {
            if (speed >= 1 && speed <= speedLevels) {
                currentSpeed = speed;
                cout << "Fan speed set to " << speed << "." << endl;
            } else {
                cout << "Invalid speed. Please select a speed between 1 and " << speedLevels << "." << endl;
            }
        } else {
            cout << "Fan is OFF. Turn it ON to set speed." << endl;
        }
    }

    void display() const {
        cout << "Brand: " << brand << endl;
        cout << "Blade Size: " << bladeSize << " inches" << endl;
        cout << "Speed Levels: " << speedLevels << endl;
        cout << "Color: " << color << endl;
        cout << "Status: " << (isOn ? "ON" : "OFF") << endl;
        if (isOn) {
            cout << "Current Speed: " << currentSpeed << endl;
        }
    }
};


int main(){
    Bottel b1("plactis", 2, "red");
    b1.fill(1);
    b1.empty(2);
    return 0;
}