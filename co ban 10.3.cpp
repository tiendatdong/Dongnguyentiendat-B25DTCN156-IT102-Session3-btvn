#include<stdio.h>
#include<math.h>
int main(){
	int a,b;
	float S;
	printf("nhap 2 so nguyen duong a va b: ");
	scanf("%d%d",&a,&b);
	S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a*a + b*b));
	printf("gia tri cua S la: %.2f""\n",S);
	return 0;
}



