#include <stdio.h>
 
int partisi(int a[], int low, int high){
    int pivot = a[high];
    int i = low - 1, j, temp;
    for (j = low; j < high; j++) {
        if (a[j] >= pivot) {
            i++;
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
    temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;
    return i + 1;
}
 
void quickSort(int a[], int low, int high){
    int p;
    if (low < high) {
        p = partisi(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}
 
int main(){
    int n, i;
    printf("Masukkan jumlah peserta: ");
    scanf("%d", &n);
 
    int skor[n];
    for (i = 0; i < n; i++) {
        printf("Skor peserta ke-%d: ", i + 1);
        scanf("%d", &skor[i]);
    }
 
    printf("\nSebelum:");
    for (i = 0; i < n; i++) {
        printf(" %d", skor[i]);
    }
    printf("\n");
 
    quickSort(skor, 0, n - 1);
 
    printf("Sesudah:");
    for (i = 0; i < n; i++) {
        printf(" %d", skor[i]);
    }
    printf("\n3 skor tertinggi: %d %d %d\n", skor[0], skor[1], skor[2]);
    return 0;
}
