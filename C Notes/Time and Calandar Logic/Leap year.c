#include <stdio.h>

int main() {
    int leap;

    printf("Enter the year: ");
    scanf("%d", &leap);

    if (leap % 4 == 0) {               // 1st check: divisible by 4
        if (leap % 100 == 0) {         // 2nd check: divisible by 100
            if (leap % 400 == 0) {     // 3rd check: divisible by 400
                printf("YEAHHHHh right choice\n");
            } else {                                                      //// to check leap year////
                printf("AWWwww wrong choice\n");
            }
        } else {
            printf("YEAHHHHh right choice\n");
        }
    } else {
        printf("AWWwww wrong choice\n");
    }

    return 0;
}
