#include <stdio.h>
 
double rataHujan(double hujan[], int n){
    int i;
    double total = 0;
    for (i = 0; i < n; i++) {
        total += hujan[i];
    }
    return total / n;
}
 
int main(){
    double hujan[7], rata;
    int i;
    for (i = 0; i < 7; i++) {
        printf("Curah hujan hari ke-%d (mm): ", i + 1);
        scanf("%lf", &hujan[i]);
    }
 
    rata = rataHujan(hujan, 7);
    printf("\nRata-rata curah hujan: %.2f mm\n", rata);
    if (rata < 10) {
        printf("Hujan ringan.\n");
    } else if (rata <= 20) {
        printf("Hujan sedang.\n");
    } else {
        printf("Hujan lebat.\n");
    }
    return 0;
}
