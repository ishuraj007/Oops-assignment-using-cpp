#include <iostream>
using namespace std;

class Employee {
    int id;
    string name;

public:
    void input() {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;
    }

    friend ostream& operator<<(ostream& out,
                               Employee& e) {
        out << "Employee ID: " << e.id << endl;
        out << "Employee Name: " << e.name << endl;

        return out;
    }
};

int main() {
    Employee e;

    e.input();

    cout << e;

    return 0;
}
