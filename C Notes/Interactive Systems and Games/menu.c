#include<stdio.h>
#include<math.h>

int main(){

for (int i = 0; ; i++)
{
    int no, num;

    printf("Please select what you want to do with this number: \n");
    printf("1. Factorial of this number\n");
    printf("2. Check if the number is Prime or not\n");
    printf("3. Check if the number is Even or Odd\n");
    printf("4. Exit\n\n");
    printf("Enter what you want to do (Enter number 1 - 4): ");
    scanf("%d", &no);

    if ((no != 1) && (no != 2) && (no != 3) && (no != 4))
    {
        printf("\nYou entered wrong choice\n\n");
        continue;
    }

    switch (no)
    {
        case 1:   // factorial
        {   
            int sum = 1;  
            printf("Enter number u want to:\n");
            scanf("%d",&num);

            for (int j = 1; j <= num; j++)
            {
                sum = sum * j;
            }

            printf("The factorial value of %d is = %d\n\n", num, sum);
            break;
        }  

        case 2:   // prime
        {    
            printf("Enter number u want to:\n");
            scanf("%d",&num);
              
            if (num <= 1)
            {
                printf("It is not a prime number\n\n");  
                break;
            }
            else
            {
                int prime = 1;

                for (int j = 2; j <= sqrt(num); j++)   
                {
                    if (num % j == 0)
                    {
                        prime = 0;
                        break;
                    }
                }

                if (prime==1)
                    printf("%d is a prime number\n\n", num);   
                else
                    printf("%d is not a prime number\n\n", num);
            }
            break;   
        }

        case 3:   // odd/even
        {
            printf("Enter number u want to:\n");
            scanf("%d",&num);

            if (num % 2 == 0)
            {
                printf("\nNumber is Even\n\n");
            }
            else
            {
                printf("\nNumber is Odd\n\n");
            }
            break;
        }

        case 4:   // exit
        {
            printf("\nExiting program...\nThank you for using this program\n");
            return 0;  
        }

        default:
            printf("\nInvalid choice, please select between 1 and 4.\n\n");
            break;
    }
}

return 0;
}
