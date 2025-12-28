# include<stdio.h>


int main(){

int sum(int);
int no,a,b,su;


printf("Enter the number for sum of digits\n");
scanf("%d",&no);

su = sum(no);

printf("%d",su);

return 0;
}


int sum(int no)
{

int su=0;

if (no==0)
{
return (su);
}

su = no %10 + sum(no/10);

return(su);


}