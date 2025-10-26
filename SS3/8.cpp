#include <stdio.h>

int main() {
    int number;
    int reversed_number;

    int d1, d2, d3, d4;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);

    d4 = number % 10;
    d3 = (number / 10) % 10;
    d2 = (number / 100) % 10;
    d1 = (number / 1000) % 10;

    reversed_number = (d4 * 1000) + (d3 * 100) + (d2 * 10) + d1;

    printf("So nghich dao la: %d\n", reversed_number);

    return 0;
}

