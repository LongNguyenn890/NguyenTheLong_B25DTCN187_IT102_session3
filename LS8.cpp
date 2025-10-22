#include<stdio.h>
int main(){
	int number,a,b,c,d,reverse;
	printf("Nhap so: ");
	scanf("%d", &number);
	a = (number / 1000);
	b = (number / 100) % 10;
	c = (number / 10) % 10;
	d = number % 10;
	reverse = d*1000+c*100+b*10+a;
	printf("So dao nguoc: %d",reverse);
	return 0;
}
