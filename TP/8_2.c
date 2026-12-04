#include <stdio.h>
 
void tampilDiAtasBatas(int arr[], int n, int batas){
    int i, hitung = 0;
    printf("Angka di atas %d:", batas);
    for (i = 0; i < n; i++) {
        if (arr[i] > batas) {
            printf(" %d", arr[i]);
            hitung++;
        }
    }
    printf("\nBanyaknya: %d\n", hitung);
}
 
int main(){
    int n, i, batas;
    printf("Masukkan banyaknya angka: ");
    scanf("%d", &n);
 
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Angka ke-%d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Masukkan batas: ");
    scanf("%d", &batas);
    printf("\n");
    tampilDiAtasBatas(arr, n, batas);
    return 0;
}
