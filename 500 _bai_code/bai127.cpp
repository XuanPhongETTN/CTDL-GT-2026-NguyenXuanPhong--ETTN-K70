#include <iostream>
#include <vector>
using namespace std;

int countOnes(const vector<int>& arr) {
    int n = arr.size();
    int low = 0, high = n - 1;
    int firstOne = n;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == 1) {
            firstOne = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return n - firstOne;
}

int main() {
    vector<int> arr = {0, 0, 0, 0, 1, 1, 1};
    cout << countOnes(arr) << "\n";
    return 0;
}