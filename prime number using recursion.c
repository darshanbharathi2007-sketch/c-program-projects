#include <stdio.h>
int is_prime_recursive(int num, int divisor) {
    if (num < 2) {
        return 0;
    }
    if (divisor == 1) {
        return 1;
    }
    if (num % divisor == 0) {
        return 0;
    }
    return is_prime_recursive(num, divisor - 1);
}
void print_primes_top_to_bottom(int current, int lowest) {
    if (current < lowest) {
        return;
    }
    if (is_prime_recursive(current, current - 1)) {
        printf("%d ", current);
    }
    print_primes_top_to_bottom(current - 1, lowest);
}

int main(void) {
    int top = 50;
    int bottom = 1;

    print_primes_top_to_bottom(top, bottom);
    printf("\n");
    return 0;
}