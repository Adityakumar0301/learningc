#include<stdio.h>

int factorial(int n)
{
    int c = 1;

    for(int i = 1; i <= n; i++)
    {
        c = c * i;
    }

    return c;
}

int main()
{
    int n,r;

    printf("Enter the value of n\n");
    scanf("%d", &n);

    printf("Enter the value of r: \n");
    scanf("%d", &r);

    int nfac = factorial(n);
    int rfac = factorial(r);
    int nrfac = factorial(n-r);

    int nCr = nfac / (rfac * nrfac);

    printf("%d", nCr);

    return 0;
}