#include <iostream>
using namespace std;

class SoundAnimal {
public:
    virtual void makeSound() = 0;
};

class Lion : public SoundAnimal {
public:
    void makeSound() {
        cout << "Lion roars loudly" << endl;
    }
};

class Cow : public SoundAnimal {
public:
    void makeSound() {
        cout << "Cow moos gently" << endl;
    }
};

int main() {
    Lion lion;
    Cow cow;

    lion.makeSound();
    cow.makeSound();

    return 0;
}
