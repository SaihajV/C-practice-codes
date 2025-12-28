# include<stdio.h>

void array(int);

int main()
{
 int n;

    printf("Enter the amount of numbers you want to enter from 0: ");
    scanf("%d", &n);

    array(n);

    return 0;

}



void array(int n)
{


 int arr[n];

   
    for (int i = 0; i < n; i++)
    { printf("Enter the %d numbers in the array: ",i);
        scanf("%d", &arr[i]);
    }

// INSERTION SORT

for (int i = 1; i < n; i++)
{
    int curr = arr[i];
    int prev = i-1;

    while (prev >=0 && arr[prev])
    {
    arr[prev+1]=arr[prev];
    prev--;
    }
    arr[prev+1] = curr;
}

 printf("Sorted array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}