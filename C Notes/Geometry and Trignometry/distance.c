# include<stdio.h>
# include<math.h>

int main(){

float l1,l2,g1,g2;

printf("The latitude and longitude of first location is \n");
scanf("%f %f", &l1,&g1);

printf("The latitude and longitude of second location is \n");
scanf("%f %f", &l2,&g2);

float d;

d= 3963 * acos(sin(l1) * sin(l2) + cos(l1) * cos(l2) * cos(g2 - g1) );

printf("The distance between 1 and 2 is = %f", d);

return 0;                                                                    //// need improvement////  //// made to calculate distance by latitude and longitude////





}