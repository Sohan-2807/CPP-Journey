#include<iostream>
using namespace std;

class Count {
    int v;
public:
    Count(int x = 0) { v = x; }
    void operator--() { --v; }          // prefix: --c
    void operator--(int) { v--; }       // postfix: c--
    bool operator!() { return v == 0; } // logical NOT: !c
    void show() { cout << "Val: " << v << endl; }
};

int main() {
    Count c(2);
    --c; c.show(); // 1
    c--; c.show(); // 0
    if (!c) cout << "Zero!" << endl;
    return 0;
}
