#include <iostream>
#include <list>
using namespace std;

int main() {
    list<double> l = {1, 2, 3, 6, 8.5};
    cout << "Size: " << l.size() << endl;
    for (double x : l) {
        cout << x << " ";
    }
    cout << endl;

    l.push_back(10);
    cout << "Size after push_back(10): " << l.size() << endl;
    for (double x : l) {
        cout << x << " ";
    }
    cout << endl;

    l.push_front(0);
    cout << "Size after push_front(0): " << l.size() << endl;
    for (double x : l) {
        cout << x << " ";
    }
    cout << endl;

    cout << "Front: " << l.front() << endl;
    cout << "Back: " << l.back() << endl;

    return 0;
}
