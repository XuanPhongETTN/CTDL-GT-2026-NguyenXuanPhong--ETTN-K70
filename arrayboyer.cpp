#include <iostream>
#include <vector>
using namespace std;

void findMajorityElement(const vector<int>& arr) {
    if (arr.empty()) {
        cout << "No majority element\n";
        return;
    }
    int candidate = 0, count = 0;
    for (int x : arr) {
        if (count == 0) {
            candidate = x;
            count = 1;
        } else if (x == candidate) {
            count++;
        } else {
            count--;
        }
    }
    int freq = 0;
    for (int x : arr) {
        if (x == candidate) freq++;
    }
    if (freq > static_cast<int>(arr.size()) / 2) {
        cout << candidate << "\n";
    } else {
        cout << "No majority element\n";
    }
}

int main() {
    vector<int> arr = {2, 8, 7, 2, 2, 5, 2, 3, 1, 2, 2};
    findMajorityElement(arr);
    return 0;
}