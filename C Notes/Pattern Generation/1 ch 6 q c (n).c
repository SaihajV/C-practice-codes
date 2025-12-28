#include<stdio.h>

int main()
{
    int i,j,k;
    for(i=7;i>=1;i--)            // outer loop (rows)
    {
        for(j=1;j<=7;j++)        // first half
        {
            if(j<=i)
                printf("%c",'A' + j-1);
            else
                printf(" ");
        }

        for(j=6;j>=1;j--)        // second half (mirror)
        {
            if(j<=i)
                printf("%c",'A' + j-1);
            else
                printf(" ");
        } 

        printf("\n");            // go to new line after each row
    }
}
