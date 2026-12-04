#include <stdio.h>
 
int main(){
    int n, i, j, maks, temp;
 
    printf("Masukkan jumlah hari: ");
    scanf("%d", &n);
 
    int a[n];
    for (i = 0; i < n; i++) {
        printf("Jumlah pengunjung hari ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }
 
    for (i = 0; i < n - 1; i++) {
        maks = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] > a[maks]) {
                maks = j;
            }
        }
        temp = a[i];
        a[i] = a[maks];
        a[maks] = temp;
    }
 
    printf("\nUrutan pengunjung dari terramai ke tersepi:");
    for (i = 0; i < n; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");
    return 0;
}
