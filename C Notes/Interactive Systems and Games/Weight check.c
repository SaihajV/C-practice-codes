#include<stdio.h>

int main(){

float w;


printf("Enter your weight (in pound)\n");
scanf("%f", &w);

if (w>0 && w<155)
{
    printf("U ARE IN FLYWEIGHT CATEGORY");
}

else if (w>=115 && w<122)
{
    printf("U ARE IN BANTAMWEIGHT CATEGORY");

}

else if (w>=122 && w<153)
{
    printf("U ARE IN FEATHERWEIGHT CATEGORY");

}

else if (w>=153 && w<189)
{
    printf("U ARE IN MIDDLEWEIGHT CATEGORY");

}


else if (w>=189)
{
 printf("U ARE IN HEAVYWEIGHT CATEGORY");
}

   





return 0;


}