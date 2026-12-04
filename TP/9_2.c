#include <stdio.h>
 
int main(){
    int n, i, j, k, temp, x, y, tukar;
 
    printf("Masukkan jumlah elemen (N): ");
    scanf("%d", &n);
 
    int a[n];
    for (i = 0; i < n; i++) {
        printf("Elemen ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }
 
    printf("\nSebelum:");
    for (i = 0; i < n; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");
 
    for (i = 0; i < n - 1; i++) {
        printf("Iterasi %d:\n", i + 1);
        tukar = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                x = a[j];
                y = a[j + 1];
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                tukar = 1;
                printf("Tukar %d dan %d ->", x, y);
                for (k = 0; k < n; k++) {
                    printf(" %d", a[k]);
                }
                printf("\n");
            }
        }
        if (tukar == 0) {
            printf("Tidak ada pertukaran\n");
        }
    }
 
    printf("Sesudah:");
    for (i = 0; i < n; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");
    return 0;
}
