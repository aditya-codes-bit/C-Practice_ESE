#include<stdio.h>

void modify(int *a,int *b)
{
    *a = *a +5;
    *b = *b * 5;
}

int main()
{
    int num1,num2;

    printf("Enter The Number First Number You Want To Enter:");
    scanf("%d",&num1);

    printf("Enter The Second Number You Want To Enter:\n");
    scanf("%d",&num2);

    printf("Before Modification\n");
    printf("First Number=%d\n",num1);
    printf("Second Number=%d\n",num2);

    modify(&num1,&num2);

    printf("\nAfter modification:");
    printf("First Number=%d\n",num1);
    printf("First Number=%d",num2);

    return 0;
}