#include <stdio.h>
#include <math.h> 

int main (){
	float r;
	float chu_vi , dien_tich; 
	printf("Nhap ban kinh hinh tron :");
	scanf("%f" , &r); 
	chu_vi =  2 * M_PI * r;
	printf("Chu vi hinh tron la : %.2f\n" , chu_vi);
	dien_tich = M_PI * r * r;
	printf("Dien tich hinh tron la : %.2f\n" , dien_tich);
	 

	return 0;	 
} 
