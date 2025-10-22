#include<stdio.h>
int main(){
	float celcius, fahrenheit;
	printf("Nhiet do (celcius) = ");
	scanf("%.2f", &celcius);
	fahrenheit = celcius * 9/5 +32;
	printf("Nhiet do (fahrenheit) = %.2f", fahrenheit);
	return 0;
}
