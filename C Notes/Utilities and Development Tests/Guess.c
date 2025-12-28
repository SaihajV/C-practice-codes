#include<stdio.h>
#include<math.h>

int main(){

char in;

printf("Enter anything\n");
scanf("%c", &in);


if (in>= 65 && in<=90)
{printf("it is a capital letter");
}

else if (in<=122 && in>=97)
{
printf("it is a lower case letter");
}

else if (in<=57 && in>=48)
{
printf("it is a number");
}

else
printf("it is a special symbol");


return 0;

}