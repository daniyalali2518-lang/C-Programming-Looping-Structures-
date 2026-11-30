#include<stdio.h>
int main(){
	
	int base,exponent,i=1;
 	long long power=1;
 	
 	printf("Enter the base number: ");
 	scanf("%d",&base);
	
	printf("Enter the exponent number: ");
 	scanf("%d",&exponent);	
 	
 	while(i <= exponent){
 		power = power * base;
 		i++;
	 }
	 printf("%d raised to the power %d is %lld \n ",base,exponent,power);
	 
	 return 0;
}
