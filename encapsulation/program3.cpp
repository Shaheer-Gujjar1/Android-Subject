#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double salary;

public:
    void setDetails(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }
    double getSalary() {
        return salary;
    }
    void display() {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Employee Salary: " << salary << endl;
    }
};

int main() {
    Employee emp;
    emp.setDetails(501, "Ahmed", 60000);
    emp.display();
    return 0;
}
