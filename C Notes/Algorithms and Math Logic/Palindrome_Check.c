# include<stdio.h>

int main(){

int a,b,n,rev,N;
rev=0;
printf("The number is = ");
scanf("%d",&N);

a=N%10;
n=N/10;
rev=rev+a*10000;

a=n%10;
n=n/10;
rev=rev+a*1000;


a=n%10;
n=n/10;
rev=rev+a*100;

a=n%10;
n=n/10;
rev=rev+a*10;

a=n%10;
n=n/10;
rev=rev+a;

if (rev==N)
{                                                      //// reverse the number////    ///// GOOD QUESTION/////
printf("both number are same %d ", rev);
}

else
printf("the number is %d", rev);


return 0;
}