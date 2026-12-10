#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, i, sum = 0, power, div, d;

    printf("enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0) {
        count++;
        temp = temp / 10;
    }
    if (num == 0) count = 1;
    div = 1;
    i = 1;
    while (i < count) {
        div = div * 10;
        i++;
    }

    printf("%d has %d digits, and ", num, count);

   
    temp = num;
    d = div;
    while (d > 0) {
        digit = temp / d;
        printf("%d^%d", digit, count);
        temp = temp % d;
        d = d / 10;
        if (d > 0) printf(" + ");
    }

    printf(" = ");
    temp = num;
    d = div;
    while (d > 0) {
        digit = temp / d;

        power = 1;
        i = 1;
        while (i <= count) {
            power = power * digit;
            i++;
        }

        sum = sum + power;
        printf("%d", power);
        temp = temp % d;
        d = d / 10;
        if (d > 0) printf(" + ");
    }

    printf(" = %d\n", sum);

    if (sum == num)
        printf("%d is an armstrong number\n", num);
    else
        printf("%d is not an armstrong number\n", num);

    return 0;
}