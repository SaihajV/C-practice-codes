#include<stdio.h>

int recurf(int);

int main(){

int a;

for (int i = 1; i <= 25; i++)
{
     
printf("%d\n",recurf(i));

}

return 0;


}



int recurf(int i)
{

if(i==1||i==2)
{
    return (1);
}

return(recurf(i-1) + recurf(i-2));


}