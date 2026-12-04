#include <stdio.h>
 
int hitungSubtotal(int harga, int jumlah){
    return harga * jumlah;
}
 
void tampilLaporan(int harga[], int jumlah[], int n){
    int i, sub, total = 0;
    for (i = 0; i < n; i++) {
        sub = hitungSubtotal(harga[i], jumlah[i]);
        total += sub;
        printf("Pelanggan %d: Rp%d x %d = Rp%d\n", i + 1, harga[i], jumlah[i], sub);
    }
    printf("Total pemasukan: Rp%d\n", total);
}
 
int main(){
    int n, i;
    printf("Masukkan jumlah pelanggan: ");
    scanf("%d", &n);
 
    int harga[n], jumlah[n];
    for (i = 0; i < n; i++) {
        printf("Harga barang pelanggan ke-%d: ", i + 1);
        scanf("%d", &harga[i]);
        printf("Jumlah pembelian pelanggan ke-%d: ", i + 1);
        scanf("%d", &jumlah[i]);
    }
    printf("\n");
    tampilLaporan(harga, jumlah, n);
    return 0;
}
