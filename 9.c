#include <stdio.h>
int main(){
    int count, num, min, max, i = 1;

    printf("How many numbers do you want to enter? ");
    scanf("%d", &count);

    printf("Enter number 1: ");
    scanf("%d", &num);
    
    min = max = num;

    while(i < count){
        printf("Enter number %d: ", i + 1);
        scanf("%d", &num);

        if(num < min)
            min = num;
        if(num > max)
            max = num;

        i++;
    }

    printf("Range = %d\n", max - min);
    
    return 0;
}
