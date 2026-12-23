# Euclidean GCD Calculator

Enter two nonnegative integers up to one billion, not both zero. Repeatedly replace a and b with b and a modulo b until b is zero.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic gcd.c -o gcd
printf '%s\n' '84 30' | ./gcd
```

Expected output:

```text
GCD: 6
```
