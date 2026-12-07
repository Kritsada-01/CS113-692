#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char line[100];

    printf("Enter score: ");
    fgets(line, 100, stdin);
    double score = atof(line);

    if (score >= 80) {
        printf("A\n");
    } else if (score >= 70) {
        printf("B\n");
    } else if (score >= 60) {
        printf("C\n");
    } else if (score >= 50) {
        printf("D\n");
    } else {
        printf("F\n");
    }
    return 0;
}