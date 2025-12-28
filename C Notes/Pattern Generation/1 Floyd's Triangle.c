#include <stdio.h>

int main(){

int a,b,c,num,i=1;


printf("Enter the number\n");
scanf("%d",&num);


for ( a = 1; a <= num; a++)
{
    
         for ( b= 1; b <= num-a; b++)
         {
            printf(" ");           // for space
         }
         
         for ( c = 1; c <= a; c++,i++)
                {
                    printf("%d ",i);   /// for number
                }

    printf("\n"); // for next line

}


return 0;


}