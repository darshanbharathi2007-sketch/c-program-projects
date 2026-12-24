#include <stdio.h>
int gcd(int n1, int n2) {
    if (n2 == 0) {
        return n1;
    }return gcd(n2,n1%n2);
}
void main() {
    int n1, n2;
scanf("%d %d",&n1,&n2);
    printf("gcd of %d and %d is %d\n", n1, n2, gcd(n1, n2));
}