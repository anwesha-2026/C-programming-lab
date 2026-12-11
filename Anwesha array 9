// Insertion Sort
#include <stdio.h>

int main()
{
    int n, i, j, key;

    printf("Enter the size of the array: \n");
    scanf("%d", &n);

    int arr[n];

    printf("\nEnter the array elements: \n");

    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i=1; i<n; i++)
    {
        j=i-1;
        key=arr[i];

        while(j>=0 && key<arr[j])
        {
            arr[j+1]=arr[j];
            j--;
        }

        arr[j+1]=key;
    }

    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
