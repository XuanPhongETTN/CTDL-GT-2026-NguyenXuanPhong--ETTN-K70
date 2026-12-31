#include <iostream>
#include <map>
#include <vector>
using namespace std;

void findFrequency(const vector<int>& arr, int low, int high, map<int, int>& freq) {
    if (low > high) return;
    if (arr[low] == arr[high]) {
        freq[arr[low]] += high - low + 1;
        return;
    }
    int mid = low + (high - low) / 2;
    findFrequency(arr, low, mid, freq);
    findFrequency(arr, mid + 1, high, freq);
}

int main() {
    vector<int> arr = {2, 2, 2, 4, 4, 4, 5, 5, 6, 8, 8, 9};
    map<int, int> freq;
    findFrequency(arr, 0, static_cast<int>(arr.size()) - 1, freq);
    for (const auto& p : freq) {
        cout << p.first << ": " << p.second << "\n";
    }
    return 0;
}