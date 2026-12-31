#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<int> addArrays(const vector<int>& a, const vector<int>& b) {
    int n = a.size(), m = b.size();
    int len = max(n, m);
    vector<int> res(len, 0);
    for (int i = 0; i < len; i++) {
        if (i < n) res[i] += a[i];
        if (i < m) res[i] += b[i];
    }
    return res;
}

int main() {
    vector<int> a = {1, 2, 3, 4};
    vector<int> b = {5, 6, 7};
    vector<int> res = addArrays(a, b);
    for (int x : res) cout << x << " ";
    return 0;
}