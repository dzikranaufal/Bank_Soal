#include <stdio.h>
 
void bacaData(float data[], int n){
    int i;
    for (i = 0; i < n; i++) {
        printf("Tinggi muka air hari ke-%d (m): ", i + 1);
        scanf("%f", &data[i]);
    }
}
 
void tampilData(float data[], int n){
    int i;
    for (i = 0; i < n; i++) {
        printf(" %.1f", data[i]);
    }
    printf("\n");
}
 
int main(){
    int n, i, j, maks;
    float temp;
 
    printf("Masukkan jumlah hari: ");
    scanf("%d", &n);
 
    float tinggi[n];
    bacaData(tinggi, n);
 
    printf("\nSebelum:");
    tampilData(tinggi, n);
 
    for (i = 0; i < n - 1; i++) {
        maks = i;
        for (j = i + 1; j < n; j++) {
            if (tinggi[j] > tinggi[maks]) {
                maks = j;
            }
        }
        temp = tinggi[i];
        tinggi[i] = tinggi[maks];
        tinggi[maks] = temp;
    }
 
    printf("Sesudah:");
    tampilData(tinggi, n);
    return 0;
}
