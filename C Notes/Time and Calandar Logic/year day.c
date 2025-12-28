#include<stdio.h>

int main(){

int tdays,month,year,ndays,ldays;

printf("Enter the year \n");
scanf("%d", &year);


ndays=(year-1)*365;

ldays=(year-1)/4 - (year/100) + (year/400);       /////////  to find on the first day of every year which day is ////

tdays= ndays + ldays;

if (tdays%7==0)
{
printf("Its monday");
}

if (tdays%7==1)
{
printf("Its tuesday");
}

if (tdays%7==2)
{
printf("Its wednesday");
}

if (tdays%7==3)
{
printf("Its thursday");
}

if (tdays%7==4)
{
printf("Its friday aaa fudiyan maro");
}

if (tdays%7==5)
{
printf("Its saturday");
}


if (tdays%7==6)
{
printf("Its saturday");
}

return 0;















































}