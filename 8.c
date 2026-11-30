#include <stdio.h>
int main(){
    int num, rem, octal=0, place=1;

    printf("Enter an integer: ");
    scanf("%d", &num);

    while(num != 0){
        rem = num % 8;
        octal = octal + (rem * place);
        num = num / 8;
        place = place * 10;
    }

    printf("Octal equivalent = %d\n", octal);

    return 0;
}
