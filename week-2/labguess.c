// #include <stdio.h>

// int main(void) {
//     int x = 5;

//     if (x = 0) {
//         printf("zero\n");
//     } else {
//         printf("not zero\n");
//     }
//     printf("x = %d\n", x);
//     return 0;
// }

// #include <stdio.h>

// int main(void) {
//     int score = 30;

//     if (score >= 50);
//     {
//         printf("pass\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main(void) {
//     int i = 0;

//     while (i < 5) {
//         i += 2;
//     }
//     printf("%d\n", i);
//     return 0;
// }

#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0) {
            continue;
        }
        if (i > 7) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}