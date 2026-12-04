#include<iostream>
using namespace std;

class Num {
    int v;
public:
    Num(int x = 0) { v = x; }
    void operator+=(int x) { v += x; } // binary +=
    void operator-=(int x) { v -= x; } // binary -=
    void operator*=(int x) { v *= x; } // binary *=
    void show() { cout << "Val: " << v << endl; }
};

int main() {
    Num n(10);
    n += 5; n.show(); // 15
    n -= 3; n.show(); // 12
    n *= 2; n.show(); // 24
    return 0;
}
