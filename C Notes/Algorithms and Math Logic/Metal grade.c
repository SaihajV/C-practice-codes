#include<stdio.h>
#include<math.h>

int main(){

float hard, car,ten;

printf("Enter Hardness, carbon content, tensile strenght\n");
scanf("%f %f %f", &hard,&car,&ten);


if (hard>50 && car<0.7 && ten>5600)
{
printf("GRADE 10;");
}

else if (hard>50 && car<0.7)
{
printf("GRADE 9;");
}

else if(car<0.7 && ten>5600)
{
printf("GRADE 8;");

}


else if (hard>50 && ten>5600)
{
printf("GRADE 5");
}


else if (hard>50 || car<0.7 || ten>5600)
printf("GRADE 6");

else
printf("GRADE 5");

return 0;

}