#include<stdio.h>

int main(){

int aram,asha,aaja;

printf("Enter the age of Ram, Shyam and Ajay \n");
scanf("%d %d %d", &aram,&asha,&aaja);

if (aram<asha)
{
           if (aram<aaja)
             printf("Ram is the youngest");
           else
            printf("Ajay is the youngest");
}
                                                                   //// made to determine whose age is less////
else
if (asha<aaja)
{
printf("Shyam is the youngest");
           
}
else
printf("Ajay is the youngest");


return 0;




}