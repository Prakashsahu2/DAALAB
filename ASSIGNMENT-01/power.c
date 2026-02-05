#include <stdio.h>

int main() {
    int x, power;

    printf("Enter an integer: ");
    scanf("%d", &x);

    power = x * x * x;

    printf("The value of x^3 is: %d", power);

    return 0;
}
