#include<stdio.h>
int main(){
	int emp=1,hours,overtimepay;
	
	while(emp<=10){
		printf("Enter total hours worked by employee %d: ",emp);
		scanf(" %d", &hours);
		if(hours>40){
	
			overtimepay=(hours-40)*12.00 ;
			printf("Overtime pay for employee %d is RS. %d\n",emp,overtimepay);
		}
		else{
			printf("Employee %d worked %d hours. No overtimepay.\n ",emp,hours);
		}
		emp=emp+1;
	}
	return 0;
}
