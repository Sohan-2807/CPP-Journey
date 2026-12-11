#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

void display(list<int> l) {
    for (int x : l) cout << x << " ";
    cout << endl;
}

bool isEven(int x) { return x % 2 == 0; }
bool isPositive(int x) { return x > 0; }
bool isNegative(int x) { return x < 0; }
bool isGreaterThan25(int x) { return x > 25; }
void addOne(int& x) { x = x + 1; }

int main() {
    list<int> l = {10, 20, 30, 20, 40, 25};
    cout << "list: "; display(l);

    // find & find_if
    list<int>::iterator it = find(l.begin(), l.end(), 30);
    if (it != l.end()) cout << "found: " << *it << endl;

    list<int>::iterator it2 = find_if(l.begin(), l.end(), isGreaterThan25);
    if (it2 != l.end()) cout << "first > 25: " << *it2 << endl;

    // count & count_if
    cout << "count of 20: " << count(l.begin(), l.end(), 20) << endl;
    cout << "count of even: " << count_if(l.begin(), l.end(), isEven) << endl;

    // min & max
    cout << "min: " << *min_element(l.begin(), l.end()) << endl;
    cout << "max: " << *max_element(l.begin(), l.end()) << endl;

    // all_of, any_of, none_of
    cout << "all positive? " << all_of(l.begin(), l.end(), isPositive) << endl;
    cout << "any even? " << any_of(l.begin(), l.end(), isEven) << endl;
    cout << "none negative? " << none_of(l.begin(), l.end(), isNegative) << endl;

    // for_each
    for_each(l.begin(), l.end(), addOne);
    cout << "after for_each (+1): "; display(l);

    // replace & replace_if
    replace(l.begin(), l.end(), 21, 99);
    cout << "after replace(21 -> 99): "; display(l);

    replace_if(l.begin(), l.end(), isEven, 0);
    cout << "after replace_if(even -> 0): "; display(l);

    // reverse
    reverse(l.begin(), l.end());
    cout << "after reverse: "; display(l);

    // copy & equal
    list<int> c(l.size());
    copy(l.begin(), l.end(), c.begin());
    cout << "copied list: "; display(c);
    cout << "equal? " << equal(l.begin(), l.end(), c.begin()) << endl;

    // fill
    list<int> f(5);
    fill(f.begin(), f.end(), 7);
    cout << "after fill(7): "; display(f);

    // swap & iter_swap
    swap(l, f);
    cout << "l after swap(l, f): "; display(l);
    cout << "f after swap(l, f): "; display(f);

    iter_swap(f.begin(), prev(f.end())); // swaps first and last element
    cout << "f after iter_swap: "; display(f);

    // note: std::sort doesn't work on list, use l.sort() instead
    f.sort();
    cout << "after f.sort(): "; display(f);

    return 0;
}
