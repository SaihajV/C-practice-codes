#include <stdio.h>
#include <math.h>

int cal(int x, float *result) {
    float term;
    *result = 0; // initialize sum to 0

    for (int i = 0; i < 10; i++) {   // 10 terms
        // calculate factorial (2*i+1)!
        float fact = 1;
        for (int j = 1; j <= 2*i + 1; j++) {
            fact *= j;
        }

        // general term of sine series
        term = pow(-1, i) * pow(x, 2*i + 1) / fact;

        *result += term;
    }

    return 0;
}

int main() {
    int x;
    float sinx;

    printf("Enter the value of x (in radians): ");
    scanf("%d", &x);

    cal(x, &sinx);

    printf("Value of sin(%d) = %f\n", x, sinx);

    return 0;
}
