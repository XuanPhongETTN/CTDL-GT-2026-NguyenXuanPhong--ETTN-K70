#include <stdio.h>

void Solanxhle(int arr[], int n) {
    int result = 0;
    for (int i = 0; i < n; i++) {
        result = result ^ arr[i];
    }
    printf("Phan tu xuat hien so lan le la: %d\n", result);
}
int main() {
    int arr[] = {4, 3, 6, 2, 6, 4, 2, 3, 4, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    Solanxhle(arr, n);
    return 0;
}