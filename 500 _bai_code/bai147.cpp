#include <iostream>
using namespace std;

void convert(int arr[]) {
    arr[0] = arr[1] = arr[0] & arr[1];
}

int main() {
    int arr[] = {1, 0};
    convert(arr);
    cout << arr[0] << " " << arr[1] << "\n";
    return 0;
}