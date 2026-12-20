#include <stdio.h>
#include <stdlib.h>
int main(){
    char input1[20], input2[20];
    int num1, num2, gcd, lcm, a, b, temp;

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
    lcm = (num1 / gcd) * num2;
    printf("GCD: %d\n", gcd);
    printf("LCM: %d\n", lcm);
    return 0;
}