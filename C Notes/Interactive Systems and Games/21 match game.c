#include <stdio.h>

int main() {
    int ms = 21;
    int up, cp;

    printf("Game start: There are 21 matchsticks.\n");
    printf("Rules: Pick 1, 2, 3, or 4 matchsticks.\n");
    printf("Whoever picks the last matchstick loses.\n\n");

    while (ms > 1) {
        // User's turn
        printf("Your turn: Pick 1 to 4 matchsticks: ");
        scanf("%d", &up);

        // Validate input
        if (up >= 1 && up <= 4) {
           
          ms -= up;

        // Check if user lost
        if (ms == 1) {
            printf("Only 1 matchstick left. You have to pick it.\n");
            printf("You lose! Computer wins.\n");
            
                      }

        // Computer's turn
        cp = 5 - up;
        ms -= cp;

        printf("Computer picks %d matchsticks.\n", cp);
        printf("Matchsticks left: %d\n\n", ms);
                                  }

    else{
     printf("Invalid choice! Pick between 1 and 4.\n");
      printf("Matchsticks left: %d\n\n", ms);
         }
    }
    return 0;
}











