#include <iostream>
#include <list>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    list<int> p;

    int ele;
    for (int i = 0; i < n; i++) {
        cout << "Enter " << i + 1 << " element: ";
        cin >> ele;
        p.push_back(ele);
    }

    cout << "Rating of " << n << " elements are:\n";
    int idx = 1;
    for (int val : p) {
        cout << "p" << idx << ":";
        for (int j = 0; j < val; j++) {
            cout << " * ";
        }
        cout << endl;
        idx++;
    }

    return 0;
}
