#include <iostream>
#include <list>
#include <algorithm>
#include <numeric>
#include <iterator>
using namespace std;

void display(list<int> lst) {
    if (lst.empty()) {
        cout << "empty";
    } else {
        for (int x : lst) {
            cout << x << " ";
        }
    }
    cout << endl;
}

bool isGreaterThan35(int x) {
    return x > 35;
}

int main() {
    cout << "--- Creating Lists ---" << endl;
    list<int> l1;
    list<int> l2(5, 100);
    list<int> l3 = {10, 20, 30, 40, 50};
    list<int> l4(l3);
    list<int> l5;
    l5.assign(4, 7);

    cout << "l1: "; display(l1);
    cout << "l2: "; display(l2);
    cout << "l3: "; display(l3);
    cout << "l4: "; display(l4);
    cout << "l5: "; display(l5);

    cout << "\n--- Size & Capacity ---" << endl;
    cout << "l3 empty? " << (l3.empty() ? "Yes" : "No") << endl;
    cout << "l3 size: " << l3.size() << endl;
    l5.resize(6, 99);
    cout << "l5 after resize: "; display(l5);

    cout << "\n--- Front & Back ---" << endl;
    // list doesn't have [] or at(), only front() and back()
    cout << "front: " << l3.front() << endl;
    cout << "back: " << l3.back() << endl;

    cout << "\n--- Iterators ---" << endl;
    cout << "forward: ";
    for (list<int>::iterator it = l3.begin(); it != l3.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "reverse: ";
    for (list<int>::reverse_iterator rit = l3.rbegin(); rit != l3.rend(); rit++) {
        cout << *rit << " ";
    }
    cout << endl;

    list<int>::iterator it = l3.begin();
    advance(it, 2);
    cout << "index 2: " << *it << endl;
    cout << "next: " << *next(it) << endl;
    cout << "prev: " << *prev(it) << endl;
    cout << "distance from begin: " << distance(l3.begin(), it) << endl;

    cout << "\n--- Add & Remove ---" << endl;
    list<int> nums = {20, 30, 40};
    nums.push_front(10);
    nums.push_back(50);
    cout << "after push: "; display(nums);

    nums.pop_front();
    nums.pop_back();
    cout << "after pop: "; display(nums);

    list<int>::iterator pos = nums.begin();
    advance(pos, 1);
    nums.insert(pos, 25);
    cout << "after insert 25: "; display(nums);

    pos = nums.begin();
    advance(pos, 1);
    nums.erase(pos);
    cout << "after erase 25: "; display(nums);

    list<int> other = {1, 2, 3};
    nums.swap(other);
    cout << "nums after swap: "; display(nums);
    cout << "other after swap: "; display(other);

    nums.clear();
    cout << "nums after clear: "; display(nums);

    cout << "\n--- List Functions ---" << endl;
    list<int> ops = {40, 10, 30, 10, 20, 20, 50, 15};
    cout << "start: "; display(ops);

    ops.sort(); // list has its own sort, std::sort doesn't work here
    cout << "sorted: "; display(ops);

    ops.sort(greater<char>()); // list has its own sort, std::sort doesn't work here; it displays in decending order   
    cout << "sorted in Descending order: "; display(ops);

    ops.unique(); // removes consecutive duplicates, so sort first
    cout << "unique: "; display(ops);

    ops.reverse();
    cout << "reversed: "; display(ops);

    ops.remove(10);
    cout << "after remove(10): "; display(ops);

    ops.remove_if(isGreaterThan35);
    cout << "after remove_if(>35): "; display(ops);

    // merge needs both lists to be sorted
    list<int> m1 = {1, 4, 7};
    list<int> m2 = {2, 3, 8};
    m1.merge(m2);
    cout << "m1 after merge: "; display(m1);
    cout << "m2 after merge: "; display(m2);

    // splice moves elements from s2 into s1
    list<int> s1 = {100, 200, 300};
    list<int> s2 = {11, 22};
    s1.splice(next(s1.begin()), s2);
    cout << "s1 after splice: "; display(s1);
    cout << "s2 after splice: "; display(s2);

    cout << "\n--- Algorithm Functions ---" << endl;
    list<int> alg = {10, 25, 30, 25, 45, 50, 25};
    cout << "alg: "; display(alg);

    list<int>::iterator f = find(alg.begin(), alg.end(), 30);
    if (f != alg.end()) {
        cout << "found 30 at index: " << distance(alg.begin(), f) << endl;
    }

    cout << "count of 25: " << count(alg.begin(), alg.end(), 25) << endl;
    cout << "min: " << *min_element(alg.begin(), alg.end()) << endl;
    cout << "max: " << *max_element(alg.begin(), alg.end()) << endl;

    replace(alg.begin(), alg.end(), 25, 99);
    cout << "after replace(25 -> 99): "; display(alg);

    list<int> filled(5);
    fill(filled.begin(), filled.end(), 42);
    cout << "after fill(42): "; display(filled);

    list<int> alg_copy = alg;
    cout << "equal to copy? " << (equal(alg.begin(), alg.end(), alg_copy.begin()) ? "Yes" : "No") << endl;

    cout << "\n--- Numeric Functions ---" << endl;
    list<int> num(5);
    iota(num.begin(), num.end(), 1); // fills 1, 2, 3, 4, 5
    cout << "after iota: "; display(num);

    int sum = accumulate(num.begin(), num.end(), 0);
    cout << "sum: " << sum << endl;

    list<int> psum(num.size());
    partial_sum(num.begin(), num.end(), psum.begin());
    cout << "partial_sum: "; display(psum);

    list<int> adiff(num.size());
    adjacent_difference(num.begin(), num.end(), adiff.begin());
    cout << "adjacent_difference: "; display(adiff);

    return 0;
}
