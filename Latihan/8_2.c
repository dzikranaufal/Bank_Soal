#include <stdio.h>
 
float celsiusKeFahrenheit(float c){
    return (c * 9 / 5) + 32;
}
 
int main(){
    float celsius, fahrenheit;
    printf("Masukkan suhu (Celsius): ");
    scanf("%f", &celsius);
    fahrenheit = celsiusKeFahrenheit(celsius);
    printf("\nSuhu dalam Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}
