# include<stdio.h>

int swap(int*,int*,int*);

int main(){

int a,b,c;

printf("enter the 3 numbers\n x=\n y=\n z=\n");
scanf("%d %d %d",&a,&b,&c);


swap(&a,&b,&c);

printf("the value after swap is\nx=%d\ny=%d\nz=%d",a,b,c );

return 0;


}



int swap(int*a,int*b,int*c)
{

int d;

d=*a;
*a=*b;
*b=*c;
*c=d;


return 0;




}