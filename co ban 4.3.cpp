#include<stdio.h>
#include<math.h>
#define a diemtoan 
#define b diemvan
#define c diemanh
int main(){
	float a,b,c,sum,average;
	printf("nhap diem 3 mon toan van anh: ");
	scanf("%f%f%f",&a,&b,&c);
	sum = a + b + c;
	average = (a + b + c) / 3;
	printf("tong 3 mon la: %.2f""\n",sum);
	printf("diem trung binh 3 mon la: %.2f""\n",average);
	return 0;
}


