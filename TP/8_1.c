#include <stdio.h>
 
double hitungLuasLingkaran(double r){
    const double PHI = 3.14;
    return PHI * r * r;
}
 
int main(){
    double jari;
    printf("Masukkan jari-jari kolam (m): ");
    scanf("%lf", &jari);
    printf("\nLuas kolam: %.2f m2\n", hitungLuasLingkaran(jari));
    return 0;
}
