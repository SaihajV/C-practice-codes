#include<stdio.h>

int cal(float,float,float,float*,float*);

int main(){


float a,b,c,per,avg;

printf("Enter the numbers in maths,english,science paper\n");
scanf("%f %f %f",&a,&b,&c);


cal(a,b,c,&per,&avg);


printf("percentage is %f\n average is %f\n",per,avg);

return 0;



}



int cal(float a,float b,float c,float* per,float* avg)
{

*avg= (a+b+c)/3;

*per= ((a+b+c)/3*100)*100;

return 0;



}