#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void display(vector<int> v) {
    for (int x : v) cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    cout << "empty: " << v.empty() << endl;

    v.reserve(20);
    cout << "capacity after reserve: " << v.capacity() << endl;

    v.resize(7, 99);
    display(v);

    v.clear();
    display(v);
    cout << "empty after clear: " << v.empty() << endl;

    v = {1, 4, 7};
    vector<int> v2 = {2, 3, 8};
    vector<int> merged(6);
    merge(v.begin(), v.end(), v2.begin(), v2.end(), merged.begin());
    display(merged);

    return 0;
}
