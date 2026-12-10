#include <stdio.h>

int main()
{
    int num, i = 1, sum = 0;

    printf("enter a number: ");
    scanf("%d", &num);

    while (i < num) {
        if (num % i == 0) {
            sum = sum + i;   // add the factor
        }
        i++;
    }

    if (sum == num && num > 0)
        printf("%d is a perfect number\n", num);
    else
        printf("%d is not a perfect number\n", num);

    return 0;
}