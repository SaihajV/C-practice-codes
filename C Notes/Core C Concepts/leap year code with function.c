# include<stdio.h>

int year(int yea);

int main(){

int a,yea;

printf("Enter the year : ");
scanf("%d",&yea);

a =  year(yea);

if (a==1)
{
printf("It is a leap year");
}

else
printf("It is not a leap year");

return 0;
}


int year(int yea)
{

if ((yea % 400 == 0) || (yea % 4 == 0 && yea % 100 != 0))
{
return (1);
}

else 
{
return (0);
}





}