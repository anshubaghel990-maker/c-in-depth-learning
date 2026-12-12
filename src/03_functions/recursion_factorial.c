#include <stdio.h>

int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Not defined");
    else
        printf("Factorial = %d", factorial(n));

    return 0;
}
