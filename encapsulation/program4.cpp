#include <iostream>
#include <string>
using namespace std;

class Mobile {
private:
    string brand;
    int price;

public:
    void setBrand(string b) {
        brand = b;
    }
    string getBrand() {
        return brand;
    }
    void setPrice(int p) {
        if (p > 0) {
            price = p;
        } else {
            price = 0;
        }
    }
    int getPrice() {
        return price;
    }
    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Mobile m;
    m.setBrand("Xiaomi");
    m.setPrice(45000);
    m.display();
    return 0;
}
