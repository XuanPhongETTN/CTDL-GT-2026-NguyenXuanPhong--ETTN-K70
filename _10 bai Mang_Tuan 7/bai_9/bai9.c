#include <stdio.h>

void findMissingNumber(int arr[], int size, int N) {
    int tong_ly_thuyet = N * (N + 1) / 2;
    int tong_thuc_te = 0;
    for (int i = 0; i < size; i++) {
        tong_thuc_te = tong_thuc_te + arr[i];
    }
    int so_bi_thieu = tong_ly_thuyet - tong_thuc_te;
    printf("So bi thieu trong mang la: %d\n", so_bi_thieu);
}
int main() {
    int arr[] = {1, 2, 4, 6, 3, 7, 8};
    int size = sizeof(arr) / sizeof(arr[0]);
    int N = 8;
    printf("Mang hien tai: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nN = %d\n", N);
    findMissingNumber(arr, size, N);
    return 0;
}