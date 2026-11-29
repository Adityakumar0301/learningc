#include <stdio.h>
void swap(int x, int y)
{
    int temp;

    temp = x;
    x = y;
    y = temp;

    printf("After swapping: x = %d, y = %d\n", x, y);
}
int main()
{
    int x, y;

    printf("Enter the values of x and y: ");
    scanf("%d %d", &x, &y);

    swap(x, y);

    return 0;
}