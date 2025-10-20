#include<stdio.h>
#include<math.h>
int main(){
	float celcius,fahrenheit;
	printf("nhap nhiet do thang celcius: ");
	scanf("%f",&celcius);
	fahrenheit = celcius * (9 / 5) + 32;
	printf("nhiet do thang fahrenheit la: %.2f""\n",fahrenheit);
	return 0;
}



