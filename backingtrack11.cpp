#include <iostream>
#include <string>
using namespace std;

void printAllCombinations(string& pattern, int index) {
    if (index == static_cast<int>(pattern.size())) {
        cout << pattern << "\n";
        return;
    }
    if (pattern[index] == '?') {
        pattern[index] = '0';
        printAllCombinations(pattern, index + 1);
        pattern[index] = '1';
        printAllCombinations(pattern, index + 1);
        pattern[index] = '?';
    } else {
        printAllCombinations(pattern, index + 1);
    }
}

int main() {
    string pattern = "1?11?00?1?";
    printAllCombinations(pattern, 0);
    return 0;
}