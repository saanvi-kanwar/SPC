// Strong Number Check bookmark_border
// Problem Statement:

// A Strong number equals the sum of the factorials of its digits. Write two functions:

// int factorial(int d), which returns d!
// int isStrong(int n), which calls factorial() for each digit
// Print whether the given number is a Strong number.

// Input Format:

// A single integer n.

// Output Format:

// Print Strong or Not Strong.

// Constraints: 1 ≤ n ≤ 10⁶

// Sample Input:



// 145
// Sample Output:



// Strong
// Explanation:

// 1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,temp,digit;
    int sum=0, fact;
    scanf("%d",&n);
    temp=n;
    while (temp>0) {
        digit=temp%10;
        fact=1;
        for (int i=1; i<=digit;i++) {
            fact=fact*i;
        }
        sum=sum+fact;
        temp=temp/10;
    }
    if (sum==n) {
        printf("Strong");
    }
    else {
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
