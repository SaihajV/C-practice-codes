# include<stdio.h>

void binary(int);

int main(){

int no,a; 

printf("Enter the number for binary\n");
scanf("%d",&no);

binary(no);

return 0;

}






void binary(int i)
{

    if (i==0)
    {
        return;
    }
    
binary(i/2);

printf("%d",i%2);


return;



}