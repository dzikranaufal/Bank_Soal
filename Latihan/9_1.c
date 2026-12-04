#include <stdio.h>
 
int main(){
    int waktu[6] = {14, 12, 18, 11, 15, 13};
    int i, j, temp, tukar = 0;
 
    printf("Data sebelum diurutkan:");
    for (i = 0; i < 6; i++) {
        printf(" %d", waktu[i]);
    }
    printf("\n");
 
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5 - i; j++) {
            if (waktu[j] > waktu[j + 1]) {
                temp = waktu[j];
                waktu[j] = waktu[j + 1];
                waktu[j + 1] = temp;
                tukar++;
            }
        }
    }
 
    printf("Data setelah diurutkan:");
    for (i = 0; i < 6; i++) {
        printf(" %d", waktu[i]);
    }
    printf("\n");
    printf("Jumlah pertukaran: %d\n", tukar);
    return 0;
}
