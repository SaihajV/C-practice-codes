#include<stdio.h>


int main(){

int date,month;


printf("Enter your Birthday (Date,Month)\n");
scanf("%d %d", &date,&month);

if ((month==12 && date>=22) || (month==1 && date<=19))
{
    printf("CAPRICON");
}



if ((month==1 && date>=20) || (month==2 && date<=17))
{
    printf("Aquarius");
}



if ((month==2 && date>=18) || (month==3 && date<=19))
{
    printf("Pisces");
}



if ((month==3 && date>=20) || (month==4 && date<=19))
{
    printf("Aries");
}



if ((month==4 && date>=20) || (month==5 && date<=20))
{
    printf("Taurus");
}



if ((month==5 && date>=21) || (month==6 && date<=20))
{
    printf("Gemini");
}




if ((month==6 && date>=21) || (month==7 && date<=22))
{
    printf("Cancer");
}




if ((month==7 && date>=23) || (month==8 && date<=22))
{
    printf(" Leo");
}



if ((month==8 && date>=23) || (month==9 && date<=22))
{
    printf(" Virgo");
}



if ((month==9 && date>=23) || (month==10 && date<=22))
{
    printf("Libra");
}




if ((month==10 && date>=23) || (month==11 && date<=21))
{
    printf("SCORPIO");
}




if ((month==11 && date>=22) || (month==12 && date<=21))
{
    printf(" Sagittarius");
}

return 0;


}