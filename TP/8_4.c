#include <stdio.h>
 
void hitungKategoriPaket(int berat[], int n){
    int i, ringan = 0, sedang = 0, besar = 0;
    for (i = 0; i < n; i++) {
        if (berat[i] < 5) {
            ringan++;
        } else if (berat[i] <= 20) {
            sedang++;
        } else {
            besar++;
        }
    }
    printf("Paket ringan: %d\n", ringan);
    printf("Paket sedang: %d\n", sedang);
    printf("Paket berat: %d\n", besar);
}
 
int main(){
    int n, i;
    printf("Masukkan banyaknya paket: ");
    scanf("%d", &n);
 
    int berat[n];
    for (i = 0; i < n; i++) {
        printf("Berat paket ke-%d (kg): ", i + 1);
        scanf("%d", &berat[i]);
    }
    printf("\n");
    hitungKategoriPaket(berat, n);
    return 0;
}
