#include <stdio.h>
#include <string.h>

struct Peserta {
    char nama[31];
    char kelompok[3];
    char bidang[6];
    int nilai;
    int hadir;
};

int main() {
    struct Peserta p[30];
    int n, i, k, ada;
    int totalNilai = 0, totalHadir = 0;
    char kel[3][2] = {"A", "B", "C"};

    printf("Masukkan jumlah peserta: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nMasukkan nama peserta ke-%d: ", i + 1);
        scanf("%30s", p[i].nama);

        printf("Masukkan kelompok (A/B/C): ");
        scanf("%2s", p[i].kelompok);

        printf("Masukkan bidang (WEB/NET/UIUX): ");
        scanf("%5s", p[i].bidang);

        printf("Masukkan nilai rata-rata: ");
        scanf("%d", &p[i].nilai);

        printf("Masukkan jumlah kehadiran: ");
        scanf("%d", &p[i].hadir);

        totalNilai += p[i].nilai;
        totalHadir += p[i].hadir;
    }

    printf("\n--- Data Peserta Bootcamp ---\n");

    for (k = 0; k < 3; k++) {
        printf("\nKelompok %s:\n", kel[k]);
        printf("%-15s | %-8s | %-6s | %s\n",
            "Nama", "Bidang", "Nilai", "Hadir");

        ada = 0;

        for (i = 0; i < n; i++) {
            if (strcmp(p[i].kelompok, kel[k]) == 0) {
                printf("%-15s | %-8s | %-6d | %d\n",
                    p[i].nama, p[i].bidang,
                    p[i].nilai, p[i].hadir);
                ada = 1;
            }
        }

        if (ada == 0) {
            printf("-\n");
        }
    }

    printf("\nPeserta Lulus:\n");
    ada = 0;

    for (i = 0; i < n; i++) {
        if (p[i].nilai >= 70) {
            printf("%s | Nilai: %d\n", p[i].nama, p[i].nilai);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("-\n");
    }

    printf("\nPeserta Remedial:\n");
    ada = 0;

    for (i = 0; i < n; i++) {
        if (p[i].nilai < 70) {
            printf("%s | Nilai: %d\n", p[i].nama, p[i].nilai);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("-\n");
    }

    printf("\nRata-rata nilai: %.2f\n",
        (double) totalNilai / n);

    printf("Rata-rata kehadiran: %.2f\n",
        (double) totalHadir / n);

    printf("\nPeserta dengan kehadiran kurang dari 20:\n");
    ada = 0;

    for (i = 0; i < n; i++) {
        if (p[i].hadir < 20) {
            printf("%s | Hadir: %d\n",
                p[i].nama, p[i].hadir);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("-\n");
    }

    return 0;
}