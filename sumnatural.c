#include <stdio.h>

int sum(int n)
{
    if(n == 0)
        return 0;

    return sum(n-1) + n;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum = %d", sum(n));

    return 0;
}