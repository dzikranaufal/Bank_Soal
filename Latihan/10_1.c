#include <stdio.h>
 
int sequentialSearch(int arr[], int n, int x){
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}
 
int main(){
    int n, i, x;
 
    printf("Masukkan jumlah elemen (n): ");
    scanf("%d", &n);
 
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Elemen ke-%d: ", i);
        scanf("%d", &arr[i]);
    }
    printf("Masukkan elemen yang dicari (x): ");
    scanf("%d", &x);
 
    printf("\n%d\n", sequentialSearch(arr, n, x));
    return 0;
}
