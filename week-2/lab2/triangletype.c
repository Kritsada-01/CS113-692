#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() 
{
    char first_str[10], second_str[10], third_str[10];
    int first, second, third;

    fgets(first_str, sizeof(first_str), stdin);
    first = atoi(first_str);
    fgets(second_str, sizeof(second_str), stdin);
    second = atoi(second_str);
    fgets(third_str, sizeof(third_str), stdin);
    third = atoi(third_str);

    if  (first <= 0 || second <= 0 || third <= 0 || first + second <= third || first + third <= second || second + third <= first) {
        printf("invalid");
    } else if (first == second && second == third) {
        printf("equilateral");
    } else if (first == second && second != third || second == third && first != second || first == third && first != second) {
        printf("isosceles");
    } else if (first != second && second != third) {
        printf("scalene");
    }
    return 0;
}