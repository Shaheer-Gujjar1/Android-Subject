#include <iostream>
using namespace std;

class BaseShape {
public:
    virtual void draw() {
        cout << "Drawing generic shape" << endl;
    }
};

class CircleShape : public BaseShape {
public:
    void draw() {
        cout << "Drawing circle" << endl;
    }
};

class SquareShape : public BaseShape {
public:
    void draw() {
        cout << "Drawing square" << endl;
    }
};

int main() {
    BaseShape* shape;
    CircleShape c;
    SquareShape s;

    shape = &c;
    shape->draw();

    shape = &s;
    shape->draw();

    return 0;
}
