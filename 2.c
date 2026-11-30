#include<stdio.h>
int main(){
	int num,i=1;
	unsigned long long fact=1;
	
	printf("Enter a positive integer: ");
	scanf("%d", &num);
	
	while(i<=num){
		fact= fact * i;
		i++;
	}
	printf("Factorial of %d = %llu \n ",num,fact);
	
	return 0;
}
