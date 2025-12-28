#include <stdio.h>


int main(){

int n,sum;

printf("Enter a number for table\n");
scanf("%d",&n);


for (int i = 0; i < 11; i++)
{
 
sum=n*i;

printf("%d * %d = %d\n",n,i,sum);

}



return 0;







}