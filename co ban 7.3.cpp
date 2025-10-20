#include<stdio.h>
#include<math.h>
int main(){
	int a,d1,d2,d3,d4,sum;
	printf("nhap so nguyen co 4 chu so: ");
	scanf("%d",&a);
	d4 = a % 10;
	d3 = (a/10) % 10;
	d2 = (a/100) % 10;
	d1 = a/1000;
	sum = d1 + d2 + d3 + d4;
	printf("tong cac chu so co trong so la: %d""\n",sum);
	return 0;
}

