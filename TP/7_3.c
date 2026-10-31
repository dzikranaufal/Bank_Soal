#include <stdio.h>

struct Lagu {
    char judul[31];
    char penyanyi[31];
    int durasi;
};

int main() {
    struct Lagu l[3];
    int i, total = 0;

    for (i = 0; i < 3; i++) {
        printf("Masukkan judul lagu ke-%d: ", i + 1);
        scanf("%30s", l[i].judul);

        printf("Masukkan penyanyi: ");
        scanf("%30s", l[i].penyanyi);

        printf("Masukkan durasi (detik): ");
        scanf("%d", &l[i].durasi);

        total += l[i].durasi;
    }

    printf("\n--- Daftar Lagu ---\n");

    for (i = 0; i < 3; i++) {
        printf("%d. %s - %s (%d detik)\n",
            i + 1, l[i].judul, l[i].penyanyi, l[i].durasi);
    }

    printf("Total durasi: %d detik\n", total);

    return 0;
}