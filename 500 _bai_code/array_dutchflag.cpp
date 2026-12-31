#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void threeWayPartition(vector<int>& arr) {
    int start = 0, mid = 0;
    int end = static_cast<int>(arr.size()) - 1;
    int pivot = 1;
    while (mid <= end) {
        if (arr[mid] < pivot) {
            swap(arr[start], arr[mid]);
            start++;
            mid++;
        } else if (arr[mid] > pivot) {
            swap(arr[mid], arr[end]);
            end--;
        } else {
            mid++;
        }
    }
}

int main() {
    vector<int> arr = {0, 1, 2, 2, 1, 0, 0, 2, 0, 1, 1, 0};
    threeWayPartition(arr);
    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}