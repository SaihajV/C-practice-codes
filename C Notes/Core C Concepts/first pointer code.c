#include<stdio.h>

int cal(int,int,int,int,int,int*,int*);

int main(){

int a,b,c,d,e,sum,sd;

printf("enter the value of 5 number\n");
scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

cal(a,b,c,d,e,&sum,&sd);

printf("sum is %d\nstandard deviation is%d\n",sum,sd);

return 0;


}


int cal(int a,int b,int c,int d,int e,int* sum,int* sd)
{

*sum=a+b+c+d+e;
*sd= *sum/5;

return 0;

}