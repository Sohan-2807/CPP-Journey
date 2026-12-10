#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iterator>
using namespace std;

void display(vector<int> vec) {
    if (vec.empty()) {
        cout << "empty";
    } else {
        for (int x : vec) {
            cout << x << " ";
        }
    }
    cout << endl;
}

int main() {
    cout << "--- Creating Vectors ---" << endl;
    vector<int> v1;
    vector<int> v2(5, 100);
    vector<int> v3 = {10, 20, 30, 40, 50};
    vector<int> v4(v3);
    vector<int> v5;
    v5.assign(4, 7);

    cout << "v1: "; display(v1);
    cout << "v2: "; display(v2);
    cout << "v3: "; display(v3);
    cout << "v4: "; display(v4);
    cout << "v5: "; display(v5);

    cout << "\n--- Size & Capacity ---" << endl;
    cout << "v3 empty? " << (v3.empty() ? "Yes" : "No") << endl;
    cout << "v3 size: " << v3.size() << endl;
    cout << "v3 capacity: " << v3.capacity() << endl;

    v5.resize(6, 99);
    cout << "v5 after resize: "; display(v5);

    v5.reserve(20); // reserves space for 20 elements without changing size
    cout << "v5 capacity after reserve(20): " << v5.capacity() << endl;

    v5.shrink_to_fit(); // reduces capacity to match size
    cout << "v5 capacity after shrink_to_fit: " << v5.capacity() << endl;

    cout << "\n--- Accessing Elements ---" << endl;
    cout << "v3[1]: " << v3[1] << endl;
    cout << "v3.at(2): " << v3.at(2) << endl;
    cout << "front: " << v3.front() << endl;
    cout << "back: " << v3.back() << endl;

    cout << "\n--- Iterators ---" << endl;
    cout << "forward: ";
    for (vector<int>::iterator it = v3.begin(); it != v3.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "reverse: ";
    for (vector<int>::reverse_iterator rit = v3.rbegin(); rit != v3.rend(); rit++) {
        cout << *rit << " ";
    }
    cout << endl;

    vector<int>::iterator it = v3.begin();
    advance(it, 2);
    cout << "index 2: " << *it << endl;
    cout << "next: " << *next(it) << endl;
    cout << "prev: " << *prev(it) << endl;
    cout << "distance from begin: " << distance(v3.begin(), it) << endl;

    cout << "\n--- Add & Remove ---" << endl;
    vector<int> nums = {20, 30, 40};
    nums.push_back(50);
    nums.insert(nums.begin(), 10); // vector has no push_front, so insert at begin()
    cout << "after push_back & insert: "; display(nums);

    nums.pop_back();
    cout << "after pop_back: "; display(nums);

    nums.insert(nums.begin() + 2, 25); // vector iterators support + and -
    cout << "after insert 25: "; display(nums);

    nums.erase(nums.begin() + 2);
    cout << "after erase 25: "; display(nums);

    vector<int> other = {1, 2, 3};
    nums.swap(other);
    cout << "nums after swap: "; display(nums);
    cout << "other after swap: "; display(other);

    nums.clear();
    cout << "nums after clear: "; display(nums);

    cout << "\n--- Algorithm Functions ---" << endl;
    vector<int> alg = {40, 10, 30, 10, 20, 50, 15};
    cout << "start: "; display(alg);

    sort(alg.begin(), alg.end()); // std::sort works directly on vector
    cout << "sorted: "; display(alg);

    cout << "binary_search 30: " << (binary_search(alg.begin(), alg.end(), 30) ? "Found" : "Not found") << endl;

    reverse(alg.begin(), alg.end());
    cout << "reversed: "; display(alg);

    vector<int>::iterator f = find(alg.begin(), alg.end(), 30);
    if (f != alg.end()) {
        cout << "found 30 at index: " << distance(alg.begin(), f) << endl;
    }

    cout << "count of 10: " << count(alg.begin(), alg.end(), 10) << endl;
    cout << "min: " << *min_element(alg.begin(), alg.end()) << endl;
    cout << "max: " << *max_element(alg.begin(), alg.end()) << endl;

    replace(alg.begin(), alg.end(), 10, 99);
    cout << "after replace(10 -> 99): "; display(alg);

    vector<int> filled(5);
    fill(filled.begin(), filled.end(), 42);
    cout << "after fill(42): "; display(filled);

    vector<int> alg_copy = alg;
    cout << "equal to copy? " << (equal(alg.begin(), alg.end(), alg_copy.begin()) ? "Yes" : "No") << endl;

    cout << "\n--- Numeric Functions ---" << endl;
    vector<int> num(5);
    iota(num.begin(), num.end(), 1); // fills 1, 2, 3, 4, 5
    cout << "after iota: "; display(num);

    int sum = accumulate(num.begin(), num.end(), 0);
    cout << "sum: " << sum << endl;

    vector<int> psum(num.size());
    partial_sum(num.begin(), num.end(), psum.begin());
    cout << "partial_sum: "; display(psum);

    vector<int> adiff(num.size());
    adjacent_difference(num.begin(), num.end(), adiff.begin());
    cout << "adjacent_difference: "; display(adiff);

    return 0;
}
