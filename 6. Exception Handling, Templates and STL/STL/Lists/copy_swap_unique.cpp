#include <iostream>
#include <list>
using namespace std;

void display(list<int> l) {
    for (int x : l) cout << x << " ";
    cout << endl;
}

int main() {
    list<int> l1 = {30, 10, 20, 10, 30, 40};
    list<int> l2(l1.size());

    copy(l1.begin(), l1.end(), l2.begin());
    cout << "l2 after copy: "; display(l2);

    list<int> l3 = {100, 200, 300};
    swap(l1, l3);
    cout << "l1 after swap: "; display(l1);
    cout << "l3 after swap: "; display(l3);

    l3.sort();
    l3.unique();
    cout << "l3 after sort & unique: "; display(l3);

    return 0;
}
