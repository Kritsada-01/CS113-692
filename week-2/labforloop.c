// #include <stdio.h>

// int main(void) {
//     for (int i = 1; i <= 5; i++) {
//         printf("i = %d\n", i);
//     }

//     for (int i = 10; i > 0; i -= 3) {
//         printf("%d ", i);
//     }
//     printf("\n");
//     return 0;
// }

#include <stdio.h>

int main(void) {
    int rows = 4;

    for (int r = 1; r <= rows; r++) {
        for (int c = 1; c <= r; c++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}