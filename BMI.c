#include <stdio.h>

int main() {
    float berat, tinggi, bmi;

    printf("=== CEK OBESITAS (menurut) ===\n");

    printf("Masukkan berat badan (kg): ");
    scanf("%f", &berat);

    printf("Masukkan tinggi badan (cm): ");
    scanf("%f", &tinggi);

    tinggi = tinggi / 100;

    bmi = berat / (tinggi * tinggi);

    printf("\nBMI = %.2f\n", bmi);

    if (bmi < 18.5) {
        printf("Kategori: Kurus\n");
    } else if (bmi < 25) {
        printf("Kategori: Normal\n");
    } else if (bmi < 30) {
        printf("Kategori: Obesitas tingkat 1\n");
    } else {
        printf("Kategori: Obesitas tingkat 2\n");
    }

    return 0;
}