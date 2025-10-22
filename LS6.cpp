#include<stdio.h>
int main(){
	float canh_day, chieu_cao, dien_tich;
	printf("Nhap canh day: ");
	scanf("%f",&canh_day);
	printf("Nhap chieu cao: ");
	scanf("%f",&chieu_cao);
	dien_tich = 0.5 * canh_day * chieu_cao;
	printf("Dien tich tam giac: %.2f", dien_tich);
	return 0;
}
