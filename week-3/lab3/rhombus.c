#include <stdio.h>
#include <stdlib.h>
int main()
{
    char input1[10], input2[10];
    int num1, num2, x, y;
    fgets(input1, sizeof(input1), stdin);
    num1 = atoi(input1);
    fgets(input2, sizeof(input2), stdin);
    num2 = atoi(input2);

    for (x = 0; x < num2; x++) {
        for (y = 0; y < x; y++) {
            printf(" ");
        }
        for (y = 0; y < num1; y++) {
            if (x == 0 || x == num2 - 1 || y == 0 || y == num1 - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}