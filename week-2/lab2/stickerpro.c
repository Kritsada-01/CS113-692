#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char price_str[10], sticker_str[20];
    int sticker, discount = 0, sticker_used = 0;
    double price, final_price;

    fgets(sticker_str, sizeof(sticker_str), stdin);
    sticker = atoi(sticker_str);
    fgets(price_str, sizeof(price_str), stdin);
    price = atof(price_str);

    if (sticker >= 9) {
        discount = 40;
        sticker_used = 9;
    } else if (sticker >= 6) {
        discount = 30;
        sticker_used = 6;
    } else if (sticker >= 3) {
        discount = 20;
        sticker_used = 3;
    } else if (sticker >= 2) {
        discount = 15;
        sticker_used = 2;
    } else if (sticker == 1) {
        discount = 10;
        sticker_used = 1;
    }
    final_price = price - (price * discount / 100);
    sticker_used = sticker - sticker_used;
    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", final_price);
    printf("And you have %d stickers left.", sticker_used);
}