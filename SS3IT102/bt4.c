#include <stdio.h>
#include <math.h> 

int main (){
	float toan , van , anh;
	float tong , trung_binh;
	
	printf("Nhap diem toan : ");
	scanf("%f" , &toan);
	printf("Nhap diem van : ");
	scanf("%f" , &van);
	printf("Nhap diem anh: ");
	scanf("%f" , &anh);
	
	tong = toan + van + anh;
	printf("Tong diem la : %.2f\n" , tong);
	trung_binh = (toan + van + anh) / 3 ;
	printf("Diem trung binh la : %.2f\n" , trung_binh) ;
	   
	

	return 0;	 
} 
