#include<stdio.h>

int main()
{
    int arr[100],n,i,key;
    int max,min,sum=0;
    int count=0,found=0;
    float average;

    printf("Enter Number Of Elements:\n");
    scanf("%d",&n);

    printf("Enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }    
    max=min=arr[0];
    for (i=0;i<n;i++)
    {
        sum = sum + arr[i];

        if (arr[i]>max)
        max=arr[i];

        if (arr[i]<min)
        min=arr[i];
    }
    printf("Enter element to search:");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            found=1;
            count++;
        }
    }
    average = (float)sum;

    if(found==1)
    printf("\nElement %d is found",key);
    else
    printf("Element %d is not found\n",key);

    printf("Maximun element=%d\n",max);
    printf("Minimum element=%d\n",min);
    printf("Frequncy of %d=%d\n",key,count);
    printf("Average =%2d\n",average);

    return 0;
}