#include <stdio.h>

int power(int a, int b);

int main() {
    int a, b, pow;
    printf("Enter the number and power: \n");
    scanf("%d %d", &a, &b);

    pow = power(a, b);

    printf("%d", pow);

    return 0;
}

int power(int a, int b) {
    int result = 1;
    for(int i = 0; i < b; i++) {
        result *= a;
    }
    return result;
}
