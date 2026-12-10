#include <iostream>
#include <list>
#include <iterator>
using namespace std;

int main() {
    list<int> p;

    p.push_back(10);
    p.push_back(20);
    p.push_back(30);
    p.push_back(40);
    p.push_back(50);
    p.push_back(60);

    cout << "Size: " << p.size() << endl;

    // no [] or at() in list, so move iterator with advance
    list<int>::iterator pos = p.begin();
    advance(pos, 2);
    cout << "Element at index 2: " << *pos << endl;

    cout << "Elements (range-based for): ";
    for (int i : p) {
        cout << i << " ";
    }
    cout << endl;

    cout << "Elements (iterator): ";
    for (list<int>::iterator it = p.begin(); it != p.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "Elements (reverse iterator): ";
    for (list<int>::reverse_iterator rit = p.rbegin(); rit != p.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    cout << "Front: " << p.front() << endl;
    cout << "Back: " << p.back() << endl;

    return 0;
}
