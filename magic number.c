#include <stdio.h>

int main()
{
    int num, temp, digit, i, fact, sum = 0;

    printf("enter a number: ");
    scanf("%d", &num);

    temp = num;

    while (temp != 0) {
        digit = temp % 10;     

        fact = 1;
        i = 1;
        while (i <= digit) {   
            fact = fact * i;
            i++;
        }

        sum = sum + fact;      
        temp = temp / 10;     
    }

    if (sum == num)
        printf("%d is a strong number\n", num);
    else
        printf("%d is not a strong number\n", num);

    return 0;
}