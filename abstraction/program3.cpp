#include <iostream>
using namespace std;

class VehicleAbstraction {
public:
    virtual void start() = 0;
    virtual void stop() = 0;
};

class CarVehicle : public VehicleAbstraction {
public:
    void start() {
        cout << "Car started with push button" << endl;
    }
    void stop() {
        cout << "Car stopped" << endl;
    }
};

class BikeVehicle : public VehicleAbstraction {
public:
    void start() {
        cout << "Bike started with kick" << endl;
    }
    void stop() {
        cout << "Bike stopped" << endl;
    }
};

int main() {
    CarVehicle car;
    BikeVehicle bike;

    car.start();
    car.stop();

    bike.start();
    bike.stop();

    return 0;
}
