# include <stdio.h>

int main() {

int Num;


printf("The Number Should Be Between ( 10000 to 32767) \n");

scanf("%d", &Num);       ////sum of digits of number////

int sum, X,Y;

sum = 0;

// for 5 digit

X =  Num % 10;
sum = sum + X;
Y = Num / 10;


// for 4 digit 

X = Y % 10;
sum = sum + X;
Y = Y / 10;

// for 3 digit

X = Num % 10;
sum = sum + X ;
Y = Y / 10;

// FOR 2 DIGIT 

X = Y % 10;
sum = sum + X;
Y = Y / 10;

// for 1 digit

X = Y % 10;
sum += X;

printf("the sum of numbers is = %d" , sum);

return 0 ;


}


//  THIS CODE NEEDS A LOT OF WORK. IN BETA STAGE
// question 1 chapter 2