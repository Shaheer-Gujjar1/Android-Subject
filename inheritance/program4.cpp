#include <iostream>
using namespace std;

class Academic {
public:
    int academicMarks;

    void setAcademic(int m) {
        academicMarks = m;
    }
};

class Sports {
public:
    int sportsMarks;

    void setSports(int s) {
        sportsMarks = s;
    }
};

class Result : public Academic, public Sports {
public:
    void displayTotal() {
        cout << "Academic Marks: " << academicMarks << endl;
        cout << "Sports Marks: " << sportsMarks << endl;
        cout << "Total Marks: " << academicMarks + sportsMarks << endl;
    }
};

int main() {
    Result r;
    r.setAcademic(82);
    r.setSports(16);
    r.displayTotal();
    return 0;
}
