#include <stdio.h>

struct Item {
    char nama[31];
    int harga;
    int terjual;
};

int main() {
    struct Item it[5];
    int i, pendapatan, total = 0;

    for (i = 0; i < 5; i++) {
        printf("Masukkan nama item ke-%d: ", i + 1);
        scanf("%30s", it[i].nama);

        printf("Masukkan harga: ");
        scanf("%d", &it[i].harga);

        printf("Masukkan jumlah terjual: ");
        scanf("%d", &it[i].terjual);
    }

    printf("\n--- Laporan Pendapatan ---\n");
    printf("%-7s | %-9s | %-3s | %s\n",
        "Nama", "Harga", "Qty", "Pendapatan");

    for (i = 0; i < 5; i++) {
        pendapatan = it[i].harga * it[i].terjual;
        total += pendapatan;

        printf("%-7s | Rp. %-6d | %-3d | %d\n",
            it[i].nama, it[i].harga, it[i].terjual, pendapatan);
    }

    printf("\nTotal pendapatan: %d\n", total);

    if (total > 1000000) {
        printf("Target Tercapai\n");
    } else {
        printf("Target Tidak Tercapai\n");
    }

    return 0;
}