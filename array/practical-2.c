#include<stdio.h>

int main()
{
    int n=4;
    int arr[4] = {4,5,6,7};
    int temp,i;
    int *start;
    int *end;

    printf("Before Reversing:");
    for(i=0;i<4;i++)
    {
        printf("%d",arr[i]);
    }
    start = arr;
    end = arr + n-1;
    while(start<end)
    {
        temp = *start;
        *start = *end;
        *end = *start;

        start++;
        end--;
    }
    printf("\nAfter Reversing:");
    for(i=0;i<4;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}