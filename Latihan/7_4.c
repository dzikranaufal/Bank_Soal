#include <stdio.h>
#include <string.h>

struct Obat {
    char nama[31];
    char jenis[11];
    int harga;
    int stok;
};

int main() {
    struct Obat o[20];
    int n, i, ada;
    int totalTablet = 0, totalSirup = 0;

    printf("Masukkan jumlah obat: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nMasukkan nama obat ke-%d: ", i + 1);
        scanf("%30s", o[i].nama);

        printf("Masukkan jenis obat (Tablet/Sirup): ");
        scanf("%10s", o[i].jenis);

        printf("Masukkan harga: ");
        scanf("%d", &o[i].harga);

        printf("Masukkan stok: ");
        scanf("%d", &o[i].stok);

        if (strcmp(o[i].jenis, "Tablet") == 0) {
            totalTablet += o[i].harga * o[i].stok;
        } else if (strcmp(o[i].jenis, "Sirup") == 0) {
            totalSirup += o[i].harga * o[i].stok;
        }
    }

    printf("\n--- Data Apotek ---\n");

    printf("\nDaftar Tablet:\n");
    printf("%-15s | %-10s | %s\n", "Nama", "Harga", "Stok");
    ada = 0;

    for (i = 0; i < n; i++) {
        if (strcmp(o[i].jenis, "Tablet") == 0) {
            printf("%-15s | %-10d | %d\n",
                o[i].nama, o[i].harga, o[i].stok);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("-\n");
    }

    printf("\nDaftar Sirup:\n");
    printf("%-15s | %-10s | %s\n", "Nama", "Harga", "Stok");
    ada = 0;

    for (i = 0; i < n; i++) {
        if (strcmp(o[i].jenis, "Sirup") == 0) {
            printf("%-15s | %-10d | %d\n",
                o[i].nama, o[i].harga, o[i].stok);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("-\n");
    }

    printf("\nStok Habis:\n");
    ada = 0;

    for (i = 0; i < n; i++) {
        if (o[i].stok == 0) {
            printf("%s\n", o[i].nama);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("-\n");
    }

    printf("\nTotal Nilai Tablet: Rp. %d\n", totalTablet);
    printf("Total Nilai Sirup: Rp. %d\n", totalSirup);

    return 0;
}