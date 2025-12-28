#include <stdio.h>
#include <math.h>

int main() {
    int s1, s2, s3, largest, small1, small2;

    printf("Enter 3 sides of triangle: ");
    scanf("%d %d %d", &s1, &s2, &s3);

    // Find largest side
    if (s1 > s2 && s1 > s3) {
        largest = s1;
        small1 = s2;
        small2 = s3;
    } else if (s2 > s1 && s2 > s3) {
        largest = s2;
        small1 = s1;
        small2 = s3;
    } else {
        largest = s3;
        small1 = s1;
        small2 = s2;
    }

    // Check validity
    if ((s1 + s2 > s3) && (s2 + s3 > s1) && (s1 + s3 > s2)) {
        printf("Triangle is valid\n");

        if (s1 == s2 && s2 == s3) {
            printf("Equilateral triangle\n");
        } else if (s1 == s2 || s2 == s3 || s1 == s3) {
            printf("Isosceles triangle\n");
        } else {
            printf("Scalene triangle\n");
        }

        if ((small1 * small1) + (small2 * small2) == largest * largest) {
            printf("It is also a Right-angled triangle\n");
        }
    } else {
        printf("Triangle is not valid\n");
    }

    return 0;
}
