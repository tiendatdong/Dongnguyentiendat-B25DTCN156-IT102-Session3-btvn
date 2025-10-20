#include<stdio.h>
#include<math.h>
#define S songhichdao
int main(){
	int a,d1,d2,d3,d4,S;
	printf("nhap so nguyen co 4 chu so: ");
	scanf("%d",&a);
	d4 = (a % 10) * 1000;
	d3 = ((a/10) % 10) * 100;
	d2 = ((a/100) % 10) * 10;
	d1 = a/1000;
	S = d4 + d3 + d2 + d1;
	printf("so nghich dao la: %d""\n",S);
	return 0;
}


