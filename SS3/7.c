#include <stdio.h>

int main() {
    int n;
    int sum;

    printf("Input: n = ");
    scanf("%d", &n);

    sum = (n % 10) + ((n / 10) % 10) + ((n / 100) % 10) + ((n / 1000) % 10);

    printf("Output: S = %d\n", sum);

    return 0;
}
