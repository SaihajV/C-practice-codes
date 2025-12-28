#include <stdio.h>
int main()
{
    int rows, coef = 1, space, i, j;

    printf("Enter number of rows: ");
    scanf("%d",&rows);

    for(i=0; i<rows; i++)   // loop for each row
    {
        for(space=1; space <= rows-i; space++)  // leading spaces
            printf("  ");

        for(j=0; j <= i; j++)   // loop for each number in row
        {
            if (j==0 || i==0)
                coef = 1;  // first element of each row = 1
            else
                coef = coef*(i-j+1)/j; // formula to calculate next coefficient

            printf("%4d", coef);  // print number with spacing
        }
        printf("\n");  // new line after each row
    }

    return 0;
}
