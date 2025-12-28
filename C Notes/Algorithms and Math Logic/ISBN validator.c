#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char isbn[100];
    int sum = 0, weight = 10;

    // Input ISBN
    printf("Enter the ISBN of book (10 characters): ");
    scanf("%s", isbn);

    // Check if input length is exactly 10
    if (strlen(isbn) != 10) {
        printf("%s is not a correct ISBN number (must be 10 characters)\n", isbn);
        return 0;
    }

    // Process each character
    for (int i = 0; i < 10; i++) {
        int val;

        // Handle last character (can be digit or X/x)
        if (i == 9 && (isbn[i] == 'X' || isbn[i] == 'x')) {
            val = 10;
        } else if (isdigit(isbn[i])) {
            val = isbn[i] - '0'; // Convert char digit to int
        } else {
            printf("%s is not a correct ISBN number (invalid character)\n", isbn);
            return 0;
        }

        sum += val * weight; // Multiply by weight and add to sum
        weight--; // Decrease weight for next digit
    }

    // Check if sum is divisible by 11
    if (sum % 11 == 0) {
        printf("%s is a correct ISBN number\n", isbn);
    } else {
        printf("%s is not a correct ISBN number\n", isbn);
    }

    return 0;
}