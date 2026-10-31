#include <stdio.h>

struct Buah {
    char nama[31];
    int harga;
    int stok;
};

int main() {
    struct Buah b[20];
    int n, i, nilai, total = 0;

    printf("Masukkan jumlah buah: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nMasukkan nama buah ke-%d: ", i + 1);
        scanf("%30s", b[i].nama);

        printf("Masukkan harga per kg: ");
        scanf("%d", &b[i].harga);

        printf("Masukkan stok (kg): ");
        scanf("%d", &b[i].stok);
    }

    printf("\n--- Data Stok Gudang Buah ---\n");
    printf("%-12s | %-12s | %-8s | %s\n",
        "Nama Buah", "Harga/kg", "Stok", "Nilai Stok");

    for (i = 0; i < n; i++) {
        nilai = b[i].harga * b[i].stok;
        total += nilai;

        printf("%-12s | Rp. %-9d | %-8d | Rp. %d\n",
            b[i].nama, b[i].harga, b[i].stok, nilai);
    }

    printf("\nTotal nilai stok: Rp. %d\n", total);

    return 0;
}