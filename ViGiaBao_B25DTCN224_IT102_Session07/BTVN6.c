#include<stdio.h>
int main(){
	int n ,number ,reversed = 0 ,temp;
	printf("nhap so nguyen n: ");
	scanf("%d",&n);
	temp = n;
	while(n != 0) {
		number = n % 10;
		reversed = reversed * 10 + number;
		n /= 10; 
	}
	printf("so dao nguoc cua %d la %d\n" ,temp ,reversed) ;
	return 0; 
} 
