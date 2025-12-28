#include<stdio.h>

int fact(int no);

int main(){
int no,fac;
printf("Enter the number for factorial: \n");
scanf("%d",&no);

fac= fact(no);

printf("%d",fac);

return 0;

}



int  fact(int no)
{

int d=1;

for ( int i = 1; i <=no; i++)
{
    
    d= d*i;
}

return (d);

}