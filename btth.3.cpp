#include<stdio.h>
#include<math.h>
int main(){
	int a,b;
	float S;
	printf("nhap 2 so nguyen duong a (>0) va b (>0): ");
	scanf("%d%d",&a,&b);
	S = sqrt(a*a + b*b) / (a + b) + (sqrt(a) + sqrt(b)) / (a*b);
	printf("gia tri cua a la: %.2f\n",S);
	return 0;
}



