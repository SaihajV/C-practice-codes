#include<stdio.h>   ////// E B (a) Xch 5


int main(){

int i,hour;
float o;

i=1;

while (i<=10)
{

printf("ENTER THE WORKING HOUR OF EMPLOYEES\n");
scanf("%d",&hour);

if (hour>=40)
{




 hour= hour-40;

 o= hour*12.00;

 printf("the overtime pay is %f\n",o);

}


else
printf("complete your 40 hour target first\n");


i= i+1;

}


return 0;
}

