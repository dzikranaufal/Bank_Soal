#include <stdio.h>
 
void cekLulus(int nilai){
    if (nilai >= 60) {
        printf("Lulus\n");
    } else {
        printf("Tidak Lulus\n");
    }
}
 
int main(){
    int nilai;
    printf("Masukkan nilai: ");
    scanf("%d", &nilai);
    printf("\n");
    cekLulus(nilai);
    return 0;
}
