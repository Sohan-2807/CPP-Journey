#include<iostream>
using namespace std;

class Point {
    int x, y;
public:
    Point(int a = 0, int b = 0) { x = a; y = b; }
    Point operator+(Point p) { return Point(x + p.x, y + p.y); } // binary +
    Point operator-(Point p) { return Point(x - p.x, y - p.y); } // binary -
    Point operator*(int k)   { return Point(x * k, y * k); }     // binary *
    void show() { cout << "(" << x << ", " << y << ")" << endl; }
};

int main() {
    Point p1(6, 8), p2(2, 3);
    (p1 + p2).show(); // p1.operator+(p2)
    (p1 - p2).show(); // p1.operator-(p2)
    (p1 * 2).show();  // p1.operator*(2)
    return 0;
}
