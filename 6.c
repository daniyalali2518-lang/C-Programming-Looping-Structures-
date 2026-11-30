#include <stdio.h>
int main(){
    int matchsticks=21, userpick, comppick;

    while(matchsticks >= 1){
        printf("\nTotal matchsticks left: %d\n", matchsticks);
        printf("Pick 1, 2, 3, or 4 matchsticks: ");
        scanf("%d", &userpick);

        if(userpick < 1 || userpick > 4){
            printf("Invalid choice! Pick between 1 and 4.\n");
            continue;
        }

        matchsticks = matchsticks - userpick;

        if(matchsticks == 0){
            printf("You picked the last matchstick. You lose!\n");
            break;
        }

        comppick = 5 - userpick;
        printf("Computer picks %d matchstick(s).\n", comppick);
        matchsticks = matchsticks - comppick;
    }
    
    return 0;
}
