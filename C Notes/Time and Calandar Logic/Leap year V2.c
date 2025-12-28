#include<stdio.h>

int main(){

int year;

printf("Enter the year\n");
scanf("%d", &year);



if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))                       
printf("Leap year");



else
printf("not leap");

return 0;


}



