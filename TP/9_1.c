#include <stdio.h>
 
int main(){
    int n, i, j, kunci;
 
    printf("Masukkan jumlah peserta: ");
    scanf("%d", &n);
 
    int skor[n];
    for (i = 0; i < n; i++) {
        printf("Skor peserta ke-%d: ", i + 1);
        scanf("%d", &skor[i]);
    }
 
    printf("\nData awal:");
    for (i = 0; i < n; i++) {
        printf(" %d", skor[i]);
    }
    printf("\n");
 
    for (i = 1; i < n; i++) {
        kunci = skor[i];
        j = i - 1;
        while (j >= 0 && skor[j] > kunci) {
            skor[j + 1] = skor[j];
            j--;
        }
        skor[j + 1] = kunci;
 
        printf("Tahap %d:", i);
        for (j = 0; j < n; j++) {
            printf(" %d", skor[j]);
        }
        printf("\n");
    }
 
    printf("Hasil akhir:");
    for (i = 0; i < n; i++) {
        printf(" %d", skor[i]);
    }
    printf("\n");
    return 0;
}
