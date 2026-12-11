#include <stdio.h>
#include <stdbool.h>

bool divisibleBy7(int n)
{
    return (n % 7 == 0);
}

int main()
{
    int n1 = 47, n2 = 28;

    if (divisibleBy7(n1))
        printf("%d is divisible by 7\n", n1);
    else
        printf("%d is not divisible by 7\n", n1);

    if (divisibleBy7(n2))
        printf("%d is divisible by 7\n", n2);
    else
        printf("%d is not divisible by 7\n", n2);

    return 0;
}