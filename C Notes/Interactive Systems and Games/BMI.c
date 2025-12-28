#include<stdio.h>

int main() {
    float w, h;
    float b;

    printf("Enter your weight (kg) and height (m):\n");
    scanf("%f %f", &w, &h);

    b = w / (h * h);

    // Show calculated BMI
    printf("Your BMI is: %.2f\n", b);

    if (b < 15) {
        printf("Starvation\n");
    }
    else if (b >= 15.1 && b <= 17.5) {
        printf("Anorexic\n");
    }
    else if (b >= 17.6 && b <= 18.5) {
        printf("Underweight\n");
    }
    else if (b >= 18.6 && b <= 24.9) {
        printf("Ideal\n");
    }
    else if (b >= 25 && b <= 25.9) {
        printf("Overweight\n");
    }
    else if (b >= 30 && b <= 30.9) {
        printf("Obese\n");
    }
    else if (b >= 40) {
        printf("Morbidly Obese\n");
    }

    return 0;
}
 