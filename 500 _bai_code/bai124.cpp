#include <iostream>
#include <vector>
using namespace std;

int findSmallestMissing(const vector<int>& arr) {
    int low = 0, high = static_cast<int>(arr.size()) - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == mid) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return low;
}

int main() {
    vector<int> arr = {0, 1, 2, 6, 9, 11, 15};
    cout << findSmallestMissing(arr) << "\n";
    return 0;
}
