// #include <stdio.h>

// int main(void) {
//     int i = 1;

//     while (i <= 5) {
//         printf("i = %d\n", i);
//         i++;
//     }
//     printf("done, i = %d\n", i);
//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char line[100];
    int sum = 0;

    while (1) {
        printf("Enter a number (0 to stop): ");
        fgets(line, 100, stdin);
        int n = atoi(line);

        if (n == 0) {
            break;
        }
        if (n < 0) {
            continue;
        }
        sum = sum + n;
    }
    printf("sum = %d\n", sum);
    return 0;
}