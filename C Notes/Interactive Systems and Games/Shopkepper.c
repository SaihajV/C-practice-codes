#include<stdio.h>

int main(){

int sp,cp;

printf("Enter the selling price and buying price of product. \n");
scanf("%d %d", &sp, &cp);

if (sp > cp)
{
printf("You are a good buisness man (RESPECT %d +++)", sp - cp);
}
                                                                                 //// profit and loss////
else 
printf("JUST DIE (Your wife slept with %d men)", cp - sp);

return 0;




}