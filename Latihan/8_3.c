#include <stdio.h>
 
void tampilKelipatanTiga(int n){
    int i, banyak = 0, total = 0;
    printf("Kelipatan 3:");
    for (i = 1; i <= n; i++) {
        if (i % 3 == 0) {
            printf(" %d", i);
            banyak++;
            total += i;
        }
    }
    printf("\nBanyak kelipatan 3: %d\n", banyak);
    printf("Total penjumlahan: %d\n", total);
}
 
int main(){
    int n;
    printf("Masukkan n: ");
    scanf("%d", &n);
    printf("\n");
    tampilKelipatanTiga(n);
    return 0;
}
