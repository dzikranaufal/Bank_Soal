#include <stdio.h>
 
double hitungTotal(int berat){
    double total = berat * 7000;
    if (berat > 10) {
        total = total * 0.85;
    }
    return total;
}
 
int main(){
    int berat;
    printf("Masukkan berat cucian (kg): ");
    scanf("%d", &berat);
    printf("\nTotal bayar: Rp%.2f\n", hitungTotal(berat));
    return 0;
}
