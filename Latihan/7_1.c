#include <stdio.h>

struct Atlet {
    int nomor;
    char nama[31];
    float waktu;
};

int main() {
    struct Atlet a[5];
    int i;
    float total = 0, rataRata;

    for (i = 0; i < 5; i++) {
        printf("Masukkan nomor dada atlet ke-%d: ", i + 1);
        scanf("%d", &a[i].nomor);

        printf("Masukkan nama atlet: ");
        scanf("%30s", a[i].nama);

        printf("Masukkan waktu tempuh (detik): ");
        scanf("%f", &a[i].waktu);

        total += a[i].waktu;
    }

    rataRata = total / 5;

    printf("\n--- Rekap Waktu Atlet ---\n");
    printf("%-10s | %-15s | %s\n",
        "No. Dada", "Nama", "Waktu");

    for (i = 0; i < 5; i++) {
        printf("%-10d | %-15s | %.2f detik\n",
            a[i].nomor, a[i].nama, a[i].waktu);
    }

    printf("\nRata-rata waktu: %.2f detik\n", rataRata);

    return 0;
}