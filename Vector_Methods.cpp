#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v;

    // Insert elements
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Vector elements: ";
    for (int x : v) {
        cout << x << " ";
    }

    cout << "\nSize: " << v.size();
    cout << "\nCapacity: " << v.capacity();
    cout << "\nFirst element: " << v.front();
    cout << "\nLast element: " << v.back();
    cout << "\nElement at index 1: " << v.at(1);

    // Insert element
    v.insert(v.begin() + 1, 15);

    cout << "\nAfter Insert: ";
    for (int x : v) {
        cout << x << " ";
    }

    // Erase element
    v.erase(v.begin());

    // Remove last element
    v.pop_back();

    // Sort vector
    sort(v.begin(), v.end());

    cout << "\nAfter Sort: ";
    for (int x : v) {
        cout << x << " ";
    }

    cout << "\nIs Empty: " << v.empty();

    // Clear vector
    v.clear();

    cout << "\nAfter Clear, Size: " << v.size();

    return 0;
}
