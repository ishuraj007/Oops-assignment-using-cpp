#include <iostream>
using namespace std;

class Base {
public:
    virtual void display() {
        cout << "Base class function" << endl;
    }

    virtual ~Base() {
        cout << "Base destructor" << endl;
    }
};

class Derived : public Base {
public:
    void display() override {
        cout << "Derived class function" << endl;
    }

    ~Derived() {
        cout << "Derived destructor" << endl;
    }
};

int main() {
    Base *ptr = new Derived();

    ptr->display();

    delete ptr;

    return 0;
}
