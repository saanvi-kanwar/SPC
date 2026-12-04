// Generate Prime numbers bookmark_border
// Write a program to generate and print all the primes in the first n positive integers. 

// Input

// Each test case will contains a single integer n where n >=2.
// Output

// For each input case, generate and print all the primes in the first n positive integers.
// Sample Input

// 10
// Sample Output

// 2
// 3
// 5
// 7


#include <stdio.h>

int main()
{
    int n, i, j, count;

    scanf("%d", &n);

    for(i = 2; i <= n; i++)
    {
        count = 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                count++;
            }
        }

        if(count == 2)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
