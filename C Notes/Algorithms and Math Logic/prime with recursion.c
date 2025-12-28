#include<stdio.h>

int primef(int);

int main(){

int no,prime;

printf("Enter the number\n");
scanf("%d",&no);

prime = primef(no);

printf("%d",prime);

return 0;
}



int primef(int no)
{

for (int i = 2; i <= no; i++)
{
    

    if (no % i==0)
    {
        printf("%d,",i);
        primef(no/i);
        break;
    }
    




}


return 0;


}