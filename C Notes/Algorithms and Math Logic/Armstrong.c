#include <stdio.h>

int main() {
    int i = 1, n, f, h;

    while (i <= 500) {
        
        
        if (i < 10)           // 1-digit numbers
        {                       
            n = i % 10;
            if (i == n * n * n) 
            {
                printf("%d is an Armstrong number\n", i);
             }
        }
       
       
        else if (i < 100)      // 2-digit numbers 
        {       
            n = i % 10;
            f = (i / 10) % 10;
            if (i == n * n * n + f * f * f) 
            {
                printf("%d is an Armstrong number\n", i);
            }
        }
      
        else                   // 3-digit numbers
        { 
            n = i % 10;
            f = (i / 10) % 10;
            h = i / 100;
            if (i == n * n * n + f * f * f + h * h * h) 
            {
                printf("%d is an Armstrong number\n", i);
            }
        }
       
        i=i+1;
    }

    
    return 0;
}
