#include <stdio.h>
#include <math.h>

int main() {
	
	float toan;
	float van;
	float anh;
    float sum;
    float average;
    
	printf("Nhap lan luot diem toan van anh: ");
	scanf("%f%f%f", &toan, &van, &anh);
	
	sum = toan + van + anh;
	average = (toan + van + anh)/3;
	
	printf("Tong diem: %.2f\n", sum);
	printf("Diem trung binh: %.2f\n ", average);
	
	return 0;
	
}
