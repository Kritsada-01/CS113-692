#include <stdio.h>
#include <stdlib.h>
int main(){
    char n_str[10];
    int n, i;
    fgets(n_str, sizeof(n_str), stdin);
    n = atoi(n_str);

    if (n <= 0 || n > 26) {
        printf("-\n");
        return 0;
    }
    for (i = n-1; i>= 1; i--) {
        printf("%c-", 'a' + i);
    }
    printf("a");
    for (i = 1; i < n; i++) {
        printf("-%c", 'a' + i);
    }
    printf("\n");
    return 0;
}