#include <iostream>
#include <vector>
using namespace std;

int findOddOccurring(const vector<int>& arr) {
    int result = 0;
    for (int x : arr) {
        result ^= x;
    }
    return result;
}

int main() {
    vector<int> arr = {4, 3, 6, 2, 6, 4, 2, 3, 4, 3, 3};
    cout << findOddOccurring(arr) << "\n";
    return 0;
}