#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> p;

    p.push_back(10);
    p.push_back(20);
    p.push_back(30);
    p.push_back(40);
    p.push_back(50);
    p.push_back(60);

    cout << "Size: " << p.size() << endl;
    cout << "Capacity: " << p.capacity() << endl;

    cout << "Element at index 2 (using at): " << p.at(2) << endl;

    cout << "Elements (for loop): ";
    for (int i = 0; i < p.size(); i++) {
        cout << p[i] << " ";
    }
    cout << endl;

    cout << "Elements (range-based for): ";
    for (int i : p) {
        cout << i << " ";
    }
    cout << endl;

    cout << "Elements (iterator): ";
    for (vector<int>::iterator it = p.begin(); it != p.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "Front: " << p.front() << endl;
    cout << "Back: " << p.back() << endl;

    return 0;
}
