#include <stdio.h>
 
int binarySearch(int arr[], int n, int target){
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}
 
int main(){
    int n, i, target, hasil;
 
    printf("Masukkan jumlah harga (n): ");
    scanf("%d", &n);
 
    int harga[n];
    for (i = 0; i < n; i++) {
        printf("Harga ke-%d: ", i + 1);
        scanf("%d", &harga[i]);
    }
    printf("Masukkan harga yang dicari: ");
    scanf("%d", &target);
 
    hasil = binarySearch(harga, n, target);
    if (hasil != -1) {
        printf("Harga %d ditemukan pada indeks %d\n", target, hasil);
    } else {
        printf("Harga %d tidak ditemukan\n", target);
    }
    return 0;
}
