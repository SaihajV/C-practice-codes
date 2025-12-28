#include <stdio.h>

int main() {
    int a, b, c, d, lim;

    printf("Enter the value of limit: ");
    scanf("%d", &lim);

    for (a = 1; a * a * a < lim; a++) {
        for (b = a + 1; b * b * b < lim; b++) {
            int n = a*a*a + b*b*b;
            if (n > lim) break;

            for (c = a + 1; c * c * c < lim; c++) {
                for (d = c + 1; d * d * d < lim; d++) {
                    if (n == c*c*c + d*d*d) {
                        printf("%d = %d^3 + %d^3 = %d^3 + %d^3\n",
                               n, a, b, c, d);
                    }
                }
            }
        }
    }

    return 0;
}
