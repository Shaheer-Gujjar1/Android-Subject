#include <iostream>
using namespace std;

class Shape {
public:
    virtual void calculateArea() = 0;
};

class Rectangle : public Shape {
private:
    int length;
    int width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }
    void calculateArea() {
        cout << "Rectangle Area: " << length * width << endl;
    }
};

class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r) {
        radius = r;
    }
    void calculateArea() {
        cout << "Circle Area: " << 3.14 * radius * radius << endl;
    }
};

int main() {
    Rectangle r(6, 5);
    Circle c(4.0);
    r.calculateArea();
    c.calculateArea();
    return 0;
}
