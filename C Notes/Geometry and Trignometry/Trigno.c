#include<stdio.h>
#include<math.h>

int main(){

float d;

printf("The angle in degree is = \n");
scanf("%f", &d);

float s,c,t,S,C,T;

d = (d * 3.14) / 180;
                                             ////values of trigno////
s= sin(d);
c= cos(d);
t= tan(d);

printf("Sin=%f\n cos=%f\n tan=%f", s,c,t);

return 0;






}