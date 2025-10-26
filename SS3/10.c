#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double s;

    printf("Nhap a = ");
    scanf("%d", &a);
    
    printf("Nhap b = ");
    scanf("%d", &b);

    s = sqrt(a + sqrt(b) + 1) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));

    printf("Output: S = %.2f\n", s);

    return 0;
}
