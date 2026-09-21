#include <iostream>
using namespace std;

class SalaryWorker {
public:
    virtual void calculateSalary() {
        cout << "Base salary is 0" << endl;
    }
};

class FullTimeWorker : public SalaryWorker {
public:
    void calculateSalary() {
        cout << "Full Time Salary: 55000" << endl;
    }
};

class PartTimeWorker : public SalaryWorker {
public:
    void calculateSalary() {
        cout << "Part Time Salary: 25000" << endl;
    }
};

int main() {
    SalaryWorker* worker;
    FullTimeWorker ft;
    PartTimeWorker pt;

    worker = &ft;
    worker->calculateSalary();

    worker = &pt;
    worker->calculateSalary();

    return 0;
}
