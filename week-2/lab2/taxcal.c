#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char income_str[10];
    double income, tax = 0;

    fgets(income_str, sizeof(income_str), stdin);
    income = atof(income_str);

    if (income < 0) {
        printf("Error: Salary must be greater or equal to 0");
    } else if (income <= 300000 ) {
        tax = income * 0.05;
        printf("%.2f", tax);
    } else {
        tax = (300000 * 0.05) + ((income - 300000) * 0.1);
        printf("%.2f", tax);
    }
    return 0;
}