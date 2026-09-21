#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string brand;

    void setBrand(string b) {
        brand = b;
    }
    void showBrand() {
        cout << "Brand: " << brand << endl;
    }
};

class Car : public Vehicle {
public:
    string model;

    void setCar(string b, string m) {
        setBrand(b);
        model = m;
    }
    void showCar() {
        showBrand();
        cout << "Model: " << model << endl;
    }
};

class SportsCar : public Car {
public:
    int topSpeed;

    void setSportsCar(string b, string m, int s) {
        setCar(b, m);
        topSpeed = s;
    }
    void showSportsCar() {
        showCar();
        cout << "Top Speed: " << topSpeed << " km/h" << endl;
    }
};

int main() {
    SportsCar car;
    car.setSportsCar("Toyota", "Supra", 250);
    car.showSportsCar();
    return 0;
}
