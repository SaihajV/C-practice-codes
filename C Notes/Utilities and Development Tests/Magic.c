# include <stdio.h>

int main(){

int a,b;

printf("put 2 value  ");
scanf("%d %d", &a,&b);

int e;

e=a;
a=b;
b=e;
                                                              //// change the place of number////
printf("the 1st V=%d\n the 2nd V=%d", a,b);

return 0;




}