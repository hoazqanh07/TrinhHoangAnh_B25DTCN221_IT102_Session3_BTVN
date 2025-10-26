#include <stdio.h>
int main (){
	int a , b;
	printf("Nhap vao so nguyen a :");
	scanf("%d" , &a);
	printf("Nhap vao so nguyen b :");
	scanf("%d" , &b);
	float tong_S;
	tong_S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a*a + b*b));
	printf("Tong S la: %.2f\n" , tong_S);

	return 0;
}
