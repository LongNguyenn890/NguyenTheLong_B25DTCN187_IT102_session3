#include<stdio.h>
int main(){
	int n;
	float A;
	printf("Nhap n (n>1):");
	scanf("%d",&n);
	A = 1.0 / ((n-1) * n) + 1.0 / ((n + 1) * n) + 1.0 / ((n + 1) * (n + 2));
	printf("A = %.5f", A);
	return 0;
}
