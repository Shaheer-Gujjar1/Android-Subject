#include <iostream>
using namespace std;

class ComplexNumber {
public:
    int real;
    int imag;

    ComplexNumber() {
        real = 0;
        imag = 0;
    }
    ComplexNumber(int r, int i) {
        real = r;
        imag = i;
    }
    ComplexNumber operator+(ComplexNumber c) {
        ComplexNumber temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    ComplexNumber c1(4, 5);
    ComplexNumber c2(2, 3);
    ComplexNumber c3 = c1 + c2;
    cout << "Sum of complex numbers: ";
    c3.display();
    return 0;
}
