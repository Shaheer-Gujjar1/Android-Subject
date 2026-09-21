#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    int add(int a, int b, int c) {
        return a + b + c;
    }
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator calc;
    cout << "Sum 2 numbers: " << calc.add(15, 25) << endl;
    cout << "Sum 3 numbers: " << calc.add(5, 10, 15) << endl;
    cout << "Sum double: " << calc.add(3.2, 4.8) << endl;
    return 0;
}
