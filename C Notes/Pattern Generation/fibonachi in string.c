# include<stdio.h>
#include<string.h>


int main(){

char f0[100],f1[1000],f2[10000];

printf("enter the value of f0: ");
scanf("%s", f0);

printf("enter the value of f1: ");
scanf("%s", f1);

for ( int i = 2; i <= 5; i++)
{

strcpy(f2,f1);
strcat(f2,f0);
 printf("f%d:%s\n",i,f2);

 strcpy(f0,f1);
 strcpy(f1,f2);

}

return 0;



}