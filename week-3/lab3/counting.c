// #include <stdio.h>
// #include <stdlib.h>
// int main(void) {
//     int  number;
//     scanf("%d", &number);
//     while (number >= 0 ) {
//         printf("%d\n", number);
//         number--;
//     }
//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>
int main(void) {
    char number_str[10];
    int number;

    fgets(number_str, sizeof(number_str), stdin);
    number = atoi(number_str);

    while (number >= 0 ) {
        printf("%d\n", number);
        number--;
    }
    return 0;
}