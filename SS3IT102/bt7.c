#include <stdio.h>
int main (){
	int n; 
	int a,b,c,d;
	int tong; 
	printf("Hay nhap mot so co 4 chu so: ");
	scanf("%d" , &n);
	a = n / 1000;         
    b = (n / 100) % 10;
	 c = (n / 10) % 10;   
    d = n % 10; 
	tong = a + b + c + d;
	printf("Ket qua la : %d\n" , tong);  
   
	 
	return 0; 
} 
