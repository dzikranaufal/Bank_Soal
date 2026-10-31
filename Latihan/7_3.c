#include <stdio.h>

struct Mobil {
    char merek[21];
    char tipe[21];
    int tahun;
    int harga;
};

int main() {
    struct Mobil m[20];
    int n, i;

    printf("Masukkan jumlah mobil: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nMasukkan merek mobil ke-%d: ", i + 1);
        scanf("%20s", m[i].merek);

        printf("Masukkan tipe mobil: ");
        scanf("%20s", m[i].tipe);

        printf("Masukkan tahun: ");
        scanf("%d", &m[i].tahun);

        printf("Masukkan harga: ");
        scanf("%d", &m[i].harga);
    }

    printf("\n--- Daftar Mobil Showroom ---\n");
    printf("%-4s | %-12s | %-12s | %-6s | %s\n",
        "No", "Merek", "Tipe", "Tahun", "Harga");

    for (i = 0; i < n; i++) {
        printf("%-4d | %-12s | %-12s | %-6d | %d\n",
            i + 1, m[i].merek, m[i].tipe,
            m[i].tahun, m[i].harga);
    }

    printf("\nJumlah mobil: %d\n", n);

    return 0;
}