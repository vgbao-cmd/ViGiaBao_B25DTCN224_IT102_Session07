#include<stdio.h>
int main() {
	int number, charter_number, result=0,copy_number;
	printf("nhap so nguyen duong:") ;
	scanf("%d",&number) ;
	copy_number=number; 
	while(number > 0){
		charter_number= number%10;
		result= result*10+charter_number; 
		number= number/10; 
	} 
	if(copy_number==result){
		printf("day la so doi xung") ;
	} else {
		printf("day ko phai so doi xung"); 
	} 
	 return 0 ; 
}
