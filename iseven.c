#include<stdio.h>

int isEven(int n)
{
    if(n % 2 == 0)
        return 1;
    else
        return 0;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(isEven(n))
        printf("Even number");
    else
        printf("Odd number");

    return 0;
}