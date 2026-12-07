#include <stdio.h>

int main(void) {
    int a = 5, b = 4, zero = 0;

    printf("%d\n", a > b);
    printf("%d\n", a == b);
    printf("%d\n", a != b);
    printf("%d\n", a > b && zero);
    printf("%d\n", a > b || zero);
    printf("%d\n", !zero);
    return 0;
}