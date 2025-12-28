#include<stdio.h>

void array(int);

int main()  //  1
{

    int n;

    printf("Enter the amount of numbers you want to enter from 0: ");
    scanf("%d", &n);

    array(n);

    return 0;    
}

void array(int n)        // 2
{

int arr[n];

   
    for (int i = 0; i < n; i++)
    { printf("Enter the %d numbers in the array: ",i);
        scanf("%d", &arr[i]);
    }


//   SELECTION SORT

for (int i = 0; i < n-1 ; i++)
{
    int smallarray = i;

    for (int j = i+1; j < n; j++)
    {
        if (arr[smallarray] > arr[j])
        {
                smallarray=j; 
        }
    }
    // SWAPPING

    int temp=arr[smallarray];
    arr[smallarray]=arr[i];
    arr[i] = temp;
    
}
    // PRINT
printf("Sorted array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

}
