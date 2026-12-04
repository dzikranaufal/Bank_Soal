#include <stdio.h>
 
double hitungRata(int skor[], int n){
    int i, total = 0;
    for (i = 0; i < n; i++) {
        total += skor[i];
    }
    return (double)total / n;
}
 
void tampilKategori(double rata){
    printf("Rata-rata skor: %.2f\n", rata);
    if (rata < 50) {
        printf("Kelas Perlu Intensif\n");
    } else if (rata < 70) {
        printf("Kelas Cukup\n");
    } else if (rata < 85) {
        printf("Kelas Baik\n");
    } else {
        printf("Kelas Sangat Baik\n");
    }
}
 
int main(){
    int n, i;
    printf("Masukkan jumlah peserta: ");
    scanf("%d", &n);
 
    int skor[n];
    for (i = 0; i < n; i++) {
        printf("Skor peserta ke-%d: ", i + 1);
        scanf("%d", &skor[i]);
    }
    printf("\n");
    tampilKategori(hitungRata(skor, n));
    return 0;
}
