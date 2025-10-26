#include <stdio.h>
int main (){
	float canh_day;
	float chieu_cao; 
	float dien_tich;
	printf("Nhap vao canh day :");
	scanf("%f" , &canh_day);
	printf("Nhap vao chieu cao :");
	scanf("%f" , &chieu_cao); 
	dien_tich = (chieu_cao * canh_day) / 2 ;
	printf("Dien tich tam giac la : %.2f\n" , dien_tich); 
	 
	return 0; 
} 
