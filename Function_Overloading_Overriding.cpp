#include <iostream>
using namespace std;

// Function Overloading
class Addition {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

// Function Overriding
class Parent {
public:
    virtual void display() {
        cout << "Parent class" << endl;
    }
};

class Child : public Parent {
public:
    void display() override {
        cout << "Child class" << endl;
    }
};

int main() {
    Addition obj;

    cout << "Sum = " << obj.add(10, 20) << endl;
    cout << "Sum = " << obj.add(10, 20, 30) << endl;

    Child c;
    Parent *ptr = &c;

    ptr->display();

    return 0;
}
