#include<stdio.h>
#include<math.h>

int main(){

int x,y,h,g,r;

printf("enter the center of circle (h,g) and radius of circle r\n");
scanf("%d %d %d", &h,&g,&r);
                                                                            ///// this was made to check point on circle/////
printf("enter the point you want to confirm (x,y)\n");
scanf("%d %d", &x,&y);

if (sqrt(pow(x-h,2) + pow(y-g,2)) == r)

printf("this point lies on circle");

else
if (sqrt(pow(x-h,2) + pow(y-g,2)) > r)
{
printf("this point lies outside the circle");   /* code */
}
else
printf("this point lies inside the the circle");


return 0;

}