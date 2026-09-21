#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    void setPerson(string n, int a) {
        name = n;
        age = a;
    }
    void showPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
public:
    int rollNo;

    void setStudent(string n, int a, int r) {
        setPerson(n, a);
        rollNo = r;
    }
    void showStudent() {
        showPerson();
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s;
    s.setStudent("Hamza", 21, 105);
    s.showStudent();
    return 0;
}
