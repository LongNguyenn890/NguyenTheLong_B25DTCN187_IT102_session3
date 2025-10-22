#include<stdio.h>
#include<math.h>

int main(){
	float r, chu_vi, dien_tich;
	const float PI = 3.14;
	printf("Nhap ban kinh: ");
	scanf("%f", &r);
	
	chu_vi = PI * 2 * r;
	printf("Chu vi = %.2f \n", chu_vi);
	
	dien_tich= PI * pow(r,2);
	printf("Dien tich = %.2f", dien_tich);
	return 0;
	
}
