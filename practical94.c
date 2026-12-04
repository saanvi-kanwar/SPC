// Add one to each digit of a number bookmark_border
// Write a program to add one to each digit of a number.

// Input

// First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
// Output

// For each input case, add one to each digit of n, and print the new number.
// Sample Input

// 3
// 1239
// 9999
// 19
// Sample Output

// 2350
// 11110
// 30


#include <stdio.h>

int main()
{
    int t, n, digit, result, place;

    scanf("%d", &t);

    for(int i = 1; i <= t; i++)
    {
        scanf("%d", &n);

        result = 0;
        place = 1;

        while(n > 0)
        {
            digit = n % 10;
            digit = digit + 1;

            result = result + digit * place;

            place = place * 10;
            n = n / 10;
        }

        printf("%d\n", result);
    }

    return 0;
}
