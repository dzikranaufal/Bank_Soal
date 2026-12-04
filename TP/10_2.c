#include <stdio.h>
 
int binarySearch(int a[], int n, int x){
    int low = 0, high = n - 1, mid, langkah = 0;
    while (low <= high) {
        mid = (low + high) / 2;
        langkah++;
        printf("Langkah %d | low=%d high=%d mid=%d nilai=%d\n", langkah, low, high, mid, a[mid]);
        if (a[mid] == x) {
            printf("Elemen %d ditemukan pada indeks %d setelah %d langkah\n", x, mid, langkah);
            return mid;
        } else if (a[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    printf("Elemen %d tidak ditemukan setelah %d langkah\n", x, langkah);
    return -1;
}
 
int main(){
    int n, i, x;
 
    printf("Masukkan jumlah kode barang: ");
    scanf("%d", &n);
 
    int a[n];
    for (i = 0; i < n; i++) {
        printf("Kode barang ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("Masukkan kode yang dicari: ");
    scanf("%d", &x);
 
    binarySearch(a, n, x);
    return 0;
}
