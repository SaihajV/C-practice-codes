#include <stdio.h>

int NOFIND(int i) {
    int count = 0;
    int no[] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25};

    for (int j = 0; j <= 24; j++) {
        if (no[j] == i) {
            count++;
        }
    }

    printf("This number is here %d times\n", count);
    return count;
}
