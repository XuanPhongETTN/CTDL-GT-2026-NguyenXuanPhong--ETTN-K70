#include <stdio.h>

void findPairsWithDifferenceK(int arr[], int n, int k) {
    int found = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] - arr[j] == k || arr[j] - arr[i] == k) {
                printf("Tim thay cap: (%d, %d)\n", arr[i], arr[j]);
                found = 1;
            }
        }
    }

    if (found == 0) {
        printf("Khong tim thay cap nao co hieu bang %d\n", k);
    }
}
int main() {
    int arr[] = {5, 2, 6, 8, 1, 9};
    int k = 3;
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nTarget k = %d\n", k);
    printf("Ket qua:\n");
    findPairsWithDifferenceK(arr, n, k);
    return 0;
}