#include <stdio.h>

struct Kapal {
    char kode[21];
    char nahkoda[21];
    char tujuan[21];
    int kapasitas;
    int penumpang;
};

int main() {
    struct Kapal k[20];
    int n, i, sisa;
    int idxMin = 0, minSisa;
    int total = 0;

    printf("Masukkan jumlah kapal: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nMasukkan kode kapal ke-%d: ", i + 1);
        scanf("%20s", k[i].kode);

        printf("Masukkan nama nahkoda: ");
        scanf("%20s", k[i].nahkoda);

        printf("Masukkan tujuan: ");
        scanf("%20s", k[i].tujuan);

        printf("Masukkan kapasitas: ");
        scanf("%d", &k[i].kapasitas);

        printf("Masukkan jumlah penumpang: ");
        scanf("%d", &k[i].penumpang);

        total += k[i].penumpang;
    }

    minSisa = k[0].kapasitas - k[0].penumpang;

    printf("\n--- Data Kapal Feri ---\n");
    printf("%-8s | %-12s | %-12s | %-10s | %-10s | %s\n",
        "Kode", "Nahkoda", "Tujuan", "Kapasitas",
        "Penumpang", "Sisa");

    for (i = 0; i < n; i++) {
        sisa = k[i].kapasitas - k[i].penumpang;

        printf("%-8s | %-12s | %-12s | %-10d | %-10d | %d\n",
            k[i].kode, k[i].nahkoda, k[i].tujuan,
            k[i].kapasitas, k[i].penumpang, sisa);

        if (sisa < minSisa) {
            minSisa = sisa;
            idxMin = i;
        }
    }

    printf("\nSisa kursi paling sedikit: %s (%d)\n",
        k[idxMin].kode, minSisa);

    printf("Rata-rata penumpang: %.2f\n",
        (double) total / n);

    return 0;
}