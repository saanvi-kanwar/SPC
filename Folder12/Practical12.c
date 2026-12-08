#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for(int x = n; x > 0; x = x / 10)
        count++;

    temp = n;

    for(int x = temp; x > 0; x = x / 10)
    {
        digit = x % 10;
        power = 1;

        for(int i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
    }

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}

