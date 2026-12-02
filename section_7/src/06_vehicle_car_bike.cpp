// Section 3 - Q1: Vehicle و Car و Bike (Overriding)
#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() {
        cout << "Vehicle is starting..." << endl;
    }
};
class Car : public Vehicle {
public:
    void start() override {             // override: يتأكد المترجم أنها تطابق دالة الأب
        cout << "Car engine started. Ready to drive!" << endl;
    }
};
class Bike : public Vehicle {
public:
    void start() override {
        cout << "Bike engine started. Let's go!" << endl;
    }
};

int main() {
    Car myCar;
    Bike myBike;
    myCar.start();
    myBike.start();
    return 0;
}
