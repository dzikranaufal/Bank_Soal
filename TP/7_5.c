#include <stdio.h>

struct Tanaman {
    char nama[31];
    int harga;
    int diskon;
};

int main() {
    struct Tanaman t[4];
    int i;
    double akhir;

    for (i = 0; i < 4; i++) {
        printf("Masukkan nama tanaman ke-%d: ", i + 1);
        scanf("%30s", t[i].nama);

        printf("Masukkan harga: ");
        scanf("%d", &t[i].harga);

        printf("Masukkan diskon (%%): ");
        scanf("%d", &t[i].diskon);
    }

    printf("\n--- Daftar Harga Tanaman ---\n");
    printf("%-15s | %-10s | %-7s | %s\n",
        "Nama", "Harga", "Diskon", "Harga Akhir");

    for (i = 0; i < 4; i++) {
        akhir = t[i].harga * (100 - t[i].diskon) / 100.0;

        printf("%-15s | Rp. %-7d | %-6d%% | Rp. %.2f\n",
            t[i].nama, t[i].harga, t[i].diskon, akhir);
    }

    return 0;
}