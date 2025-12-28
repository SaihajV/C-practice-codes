# include<stdio.h>

int main(){

int m;

printf("The amount of money is (7 number) = ");
scanf("%d", &m);

int m100,m50,m10,m5,m2,m1;

m100= m /100;
m = m % 100;

m50 = m /50;
m = m % 50;

m10= m/10;
m = m%10;

m5 = m / 5;
m = m%5;                                                         ////smallest number of notes req.////

m2 = m / 2;
m = m%2;

m1 = m/1;
m = m/1;

printf("Smallest number of notes = %d", m100 + m50 + m10 + m5 + m2 + m1);

return 0;









}