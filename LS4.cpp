#include<stdio.h>
int main(){
	float toan, van, anh, total, average;
	printf("Nhap diem Toan: ");
	scanf("%f", &toan);
	printf("Nhap dien Van: ");
	scanf("%f", &van);
	printf("Nhap diem Anh: ");
	scanf("%f", &anh);
	total = toan + van + anh;
	printf("Tong diem: %.2f \n", total);
	average = total / 3;
	printf("Diem trung binh: %.2f",average);
	return 0;
	
}

