#include <stdio.h>      ////// Ex B (b) ch 5

int main() {
    int num, i = 1;
    long long fact = 1;  // Using long long for large results

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        while (i <= num) {
            fact = fact * i;
            i++;
        }
        printf("Factorial of %d = %lld\n", num, fact);
    }

    return 0;
}

