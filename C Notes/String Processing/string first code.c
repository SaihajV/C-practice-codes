#include<stdio.h>
#include<string.h>


int main(){


char a[]="Working with strings is fun";
char ch[200];
int j=0;
int pos,len;

printf("enter the position:");
scanf("%d",&pos);
pos= pos-1;

printf("enter the number of length: ");
scanf("%d",&len);

if (len==0)
{
    len=strlen(a) - pos;
}

for (int i = pos; i <pos + len; i++)
{

 ch[j++]=a[i];
}
ch[j]='\0';

printf("%s",ch);
return 0;

}