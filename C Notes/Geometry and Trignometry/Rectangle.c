#include<stdio.h>

int main(){

int a,b,area,per;

printf("Enter side a and side b of rectangle\n");
scanf("%d %d", &a,&b);

area= a*b;
per= 2*(a+b);

if (area>per)
{
printf("The area is greater than perimeter and value is %d", area);    /* code */
}

else
printf("The area is smaller than perimeter and value is %d", area);
                                                                       //// area and perimeter and which is big////


return 0;


}