#include <stdio.h>

void array(int n);

int main()        //1
{
    int n;

    printf("Enter the amount of numbers you want to enter from 0: ");
    scanf("%d", &n);

    array(n);

    return 0;
}

void array(int n)           //2
{
    int arr[n];

   
    for (int i = 0; i < n; i++)
    { printf("Enter the %d numbers in the array: ",i);
        scanf("%d", &arr[i]);
    }

    // Bubble Sort
    for (int l = 0; l < n - 1; l++)
    {
        for (int j = 0; j < n - l - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                // Swap manually
               int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
