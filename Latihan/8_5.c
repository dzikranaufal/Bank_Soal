#include <stdio.h>
 
void tampilDiBawahRata(int nilai[], int n){
    int i, total = 0, hitung = 0;
    double rata;
 
    for (i = 0; i < n; i++) {
        total += nilai[i];
    }
    rata = (double)total / n;
 
    printf("Rata-rata: %.2f\n", rata);
    printf("Nilai di bawah rata-rata:");
    for (i = 0; i < n; i++) {
        if (nilai[i] < rata) {
            printf(" %d", nilai[i]);
            hitung++;
        }
    }
    printf("\nJumlah: %d\n", hitung);
}
int main(){
    int n, i;
    printf("Masukkan jumlah siswa: ");
    scanf("%d", &n);
 
    int nilai[n];
    for (i = 0; i < n; i++) {
        printf("Nilai siswa ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
    }
    printf("\n");
    tampilDiBawahRata(nilai, n);
    return 0;
}
