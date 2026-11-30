#include <stdio.h>
int main(){
	
    int num = 1, temp, rem, sum;

    printf("Armstrong numbers between 1 and 500 are: \n");

    while(num <= 500){
        temp = num;
        sum = 0;

        while(temp > 0){
            rem = temp % 10;
            sum = sum + (rem * rem * rem);
            temp = temp / 10;
        }

        if(sum == num){
            printf("%d\n", num);
        }
        num++;
    }
    
    return 0;
}
