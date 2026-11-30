#include <stdio.h>
int main() {
    int num, pos=0, neg=0, zero=0;
    char choice='y';

    while(choice == 'y' || choice == 'Y'){
        printf("Enter a number: ");
        scanf("%d",&num);

        if (num>0)
            pos++;
        else if(num < 0)
            neg++;
        else
            zero++;

        printf("Do you want to enter another number? (y/n): ");
        scanf(" %c", &choice);
    }

    printf("Positive numbers: %d\n", pos);
    printf("Negative numbers: %d\n", neg);
    printf("Zeros: %d\n", zero);

    return 0;
}
