#include <iostream>
using namespace std;

class Vehicle {
public:
    void type() {
        cout << "This is a vehicle" << endl;
    }
};

class Car : public Vehicle {
public:
    void brand() {
        cout << "Brand: Tata" << endl;
    }
};

class ElectricCar : public Car {
public:
    void fuel() {
        cout << "Fuel: Electric" << endl;
    }
};

int main() {
    ElectricCar e;
    e.type();
    e.brand();
    e.fuel();
    return 0;
}
