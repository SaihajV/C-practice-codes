# include<stdio.h>
#include<math.h>


int main (){
int s1,s2,s3;

printf("The 3 sides of triangle are \n");

scanf("%d %d %d", &s1 ,&s2 ,&s3);

int S, area;

S = (s1 + s2+ s3) / 2;

area = sqrt( S * ( S - s1 ) * (S - s2) * (S - s3));

printf("The semi perimeter of triangle = %d \n" , S);             //// made for area of triangle////

printf("The area of triangle = %d" , area);

return 0;





}
