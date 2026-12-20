#include <stdio.h>
#include <stdlib.h>
int main(){
    char input1[20], input2[20];
    int num1, num2, gcd, a, b, temp, a1, b1;

    fgets(input1, sizeof(input1), stdin);
    num1 = atoi(input1);
    fgets(input2, sizeof(input2), stdin);
    num2 = atoi(input2);
    a = num1;
    b = num2;
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    gcd = a;
    a1 = num1 / gcd;
    b1 = num2 / gcd;
    if (b1 == 1) {
        printf("= %d\n", a1);
    } else {
        printf("= %d/%d\n", a1, b1);
    }
    return 0;
}