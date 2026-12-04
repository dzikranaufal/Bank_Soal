#include <stdio.h>
 
struct Barang {
    char nama[31];
    char kategori[21];
    int stok;
    int harga;
};
 
void tampilLaporanStok(struct Barang data[], int n){
    int i, nilai, totalUnit = 0, totalNilai = 0, totalHarga = 0;
    for (i = 0; i < n; i++) {
        nilai = data[i].stok * data[i].harga;
        totalUnit += data[i].stok;
        totalNilai += nilai;
        totalHarga += data[i].harga;
        printf("%s | %s | Stok: %d | Harga: %d | Nilai Stok: %d\n", data[i].nama, data[i].kategori, data[i].stok, data[i].harga, nilai);
    }
    printf("Total unit stok: %d\n", totalUnit);
    printf("Total nilai stok: %d\n", totalNilai);
    printf("Rata-rata harga barang: %.2f\n", (double)totalHarga / n);
}

int main(){
    int n, i;
    printf("Masukkan banyaknya barang: ");
    scanf("%d", &n);

    struct Barang data[n];
    for (i = 0; i < n; i++) {
        printf("Data barang ke-%d (nama kategori stok harga): ", i + 1);
        scanf("%s %s %d %d", data[i].nama, data[i].kategori, &data[i].stok, &data[i].harga);
    }
    printf("\n");
    tampilLaporanStok(data, n);
    return 0;
}
