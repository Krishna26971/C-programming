#include <stdio.h>

int main()
{
    int n, temp, digit, rem, count, unique = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        count = 0;
        rem = n;

        while(rem > 0)
        {
            if(rem % 10 == digit)
                count++;

            rem = rem / 10;
        }

        if(count > 1)
        {
            unique = 0;
            break;
        }

        temp = temp / 10;
    }

    if(unique == 1)
        printf("Unique Number");
    else
        printf("Not Unique Number");

    return 0;
}