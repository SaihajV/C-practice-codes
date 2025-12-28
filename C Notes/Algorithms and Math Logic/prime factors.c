#include <stdio.h>

void primeFactors(int n);

int main() {
    int nu;

    printf("Enter number: ");
    scanf("%d", &nu);

    printf("The prime factors are: ");
    primeFactors(nu);

    return 0;
}

void primeFactors(int n) {
    for (int i = 2; i <= n; i++) {
        while (n % i == 0) {   // keep dividing until not divisible
            printf("%d ", i);
            n = n / i;
        }
    }
}
