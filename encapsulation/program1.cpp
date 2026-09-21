#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    void setRollNo(int r) {
        rollNo = r;
    }
    int getRollNo() {
        return rollNo;
    }
    void setName(string n) {
        name = n;
    }
    string getName() {
        return name;
    }
    void setMarks(float m) {
        marks = m;
    }
    float getMarks() {
        return marks;
    }
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.setRollNo(101);
    s.setName("Ali");
    s.setMarks(88.5);
    s.display();
    return 0;
}
