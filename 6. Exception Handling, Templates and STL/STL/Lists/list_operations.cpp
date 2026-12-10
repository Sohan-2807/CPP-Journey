#include <iostream>
#include <list>
using namespace std;

void display(list<int> l) {
    for (int x : l) cout << x << " ";
    cout << endl;
}

int main() {
    list<int> l = {10, 20, 30, 40, 50};
    cout << "empty: " << l.empty() << endl;

    l.resize(7, 99);
    display(l);

    l.clear();
    cout << "empty after clear: " << l.empty() << endl;

    l = {1, 4, 7};
    list<int> l2 = {2, 3, 8};
    l.merge(l2);
    display(l);

    return 0;
}
