#include<stdio.h>
#include<math.h>
int main(){
	char ten[20];
	printf("ten cua ban la: ");
	fgets(ten, sizeof(ten), stdin);
	printf("xin chao %s""\n",ten);
	return 0;
} 


