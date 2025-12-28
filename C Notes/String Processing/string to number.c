#include<stdio.h>
#include<string.h>


int main(){

char num[500];
int n,fin=0;

printf("Enter the number in string: ");
scanf("%s", num);

for (int i = 0; i < strlen(num); i++)
{
  n= num[i] -48;
  fin=fin*10 + n;
}

printf("By my decrease in sanity now your string is in this number: %d",fin);



return 0;

}