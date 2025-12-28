#include<stdio.h>

int cal(int*,int*,int*);

int main(){

int a,b,c;

printf("Enter the 2 numbers to get there greatest common divisor\n");
scanf("%d %d",&a,&b);

cal(&a,&b,&c);

printf("The greatest common divisor is = %d",b);

return 0;

}





int cal(int*a,int*b,int*c)
{

for ( int i = 0; ; i++)
{
    
*c = *a / *b;                  
*c = *a - (*c * *b);        




if (*c == 0)
{
break;
}

*a=*b;
*b=*c;

}


return 0;
}