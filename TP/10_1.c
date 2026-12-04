#include <stdio.h>
 
struct Buku {
    int kode;
    char judul[31];
    int stok;
};
 
int cariBuku(struct Buku b[], int n, int kode){
    int i;
    for (i = 0; i < n; i++) {
        if (b[i].kode == kode) {
            return i;
        }
    }
    return -1;
}
 
int main(){
    int n, i, kode, idx;
 
    printf("Masukkan jumlah buku: ");
    scanf("%d", &n);
 
    struct Buku b[n];
    for (i = 0; i < n; i++) {
        printf("Data buku ke-%d (kode judul stok): ", i + 1);
        scanf("%d %s %d", &b[i].kode, b[i].judul, &b[i].stok);
    }
 
    do {
        printf("Masukkan kode buku yang dicari (0 untuk berhenti): ");
        scanf("%d", &kode);
        if (kode != 0) {
            idx = cariBuku(b, n, kode);
            if (idx != -1) {
                printf("Buku ditemukan - %s (stok %d) pada indeks %d\n", b[idx].judul, b[idx].stok, idx);
            } else {
                printf("Buku dengan kode %d tidak ditemukan\n", kode);
            }
        }
    } while (kode != 0);
 
    printf("Pencarian selesai\n");
    return 0;
}
