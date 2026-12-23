#include <stdio.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2 ||
        a < 0 || b < 0 || a > 1000000000LL || b > 1000000000LL ||
        (a == 0 && b == 0)) {
        puts("Invalid input");
        return 1;
    }
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }
    printf("GCD: %lld\n", a);
    return 0;
}
