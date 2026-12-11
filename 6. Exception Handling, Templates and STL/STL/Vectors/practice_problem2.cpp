#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n1, n2, ele;
    vector<int> v1, v2;

    cout << "Enter number of elements in v1: ";
    cin >> n1;
    for (int i = 0; i < n1; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> ele;
        v1.push_back(ele);
    }

    cout << "Enter number of elements in v2: ";
    cin >> n2;
    for (int i = 0; i < n2; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> ele;
        v2.push_back(ele);
    }

    for (int i = 0; i < (int)v2.size(); i++) {
        v1.push_back(v2[i]);
    }

    cout << "v1 after adding elements of v2: ";
    for (int x : v1) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
