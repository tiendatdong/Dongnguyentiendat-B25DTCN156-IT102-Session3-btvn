#include<stdio.h>
#include<math.h>
int main(){
	float r,chuvi,dientich;
	printf("nhap ban kinh r: ");
	scanf("%f",&r);
	chuvi = M_PI * 2 * r;
	dientich = M_PI * r * r;
	printf("chu vi hinh tron la: %.2f""\n",chuvi);
	printf("dien tich hinh tron la: %.2f""\n",dientich);
	return 0;
}


