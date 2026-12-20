//#Find error
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     char hour_str[3], min_str[3];
//     int hour, min;

//     printf("Enter hour: ");
//     fgets(hour_str, 4, stdin);

//     printf("Enter minute: ");
//     fgets(min_str, 4, stdin);

//     hour = atoi(hour_str);
//     min = atoi(min_str);

//     printf("Time is %02d:%02d", hour, min);
//     return 0;
// }


//#promotion sticker program
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     char price_str[10], sticker_str[20];
//     int sticker, discount = 0, sticker_used = 0;
//     double price, final_price;

//     fgets(sticker_str, sizeof(sticker_str), stdin);
//     sticker = atoi(sticker_str);
//     fgets(price_str, sizeof(price_str), stdin);
//     price = atof(price_str);

//     if (sticker >= 9) {
//         discount = 40;
//         sticker_used = 9;
//     } else if (sticker >= 6) {
//         discount = 30;
//         sticker_used = 6;
//     } else if (sticker >= 3) {
//         discount = 20;
//         sticker_used = 3;
//     } else if (sticker >= 2) {
//         discount = 15;
//         sticker_used = 2;
//     } else if (sticker == 1) {
//         discount = 10;
//         sticker_used = 1;
//     }
//     final_price = price - (price * discount / 100);
//     sticker_used = sticker - sticker_used;
//     printf("You get %d percents discount.\n", discount);
//     printf("Total amount due is %.2f Baht.\n", final_price);
//     printf("And you have %d stickers left.", sticker_used);
// }


//#สารวัตรนักเรียน
// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//   char level_str[4], year_str[4];
//   int level, year;

//   printf("school level of student: ");
//   fgets(level_str, 4, stdin);

//   printf("how many of learning: ");
//   fgets(year_str, 4, stdin);

//   level = atoi(level_str);
//   year = atoi(year_str);

//   if ((level <= 3 && year >= 3) || (level >= 4 && year > 0)) {
//      printf("YES");
//   }
//   else {
//      printf("NO");
//   }
//   return 0;
// }


//#tax calculator
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     char income_str[10];
//     double income, tax = 0;

//     fgets(income_str, sizeof(income_str), stdin);
//     income = atof(income_str);

//     if (income < 0) {
//         printf("Error: Salary must be greater or equal to 0");
//     } else if (income <= 300000 ) {
//         tax = income * 0.05;
//         printf("%.2f", tax);
//     } else {
//         tax = (300000 * 0.05) + ((income - 300000) * 0.1);
//         printf("%.2f", tax);
//     }
//     return 0;
// }


//#triangle type
// #include <stdio.h>
// #include <stdlib.h>
// int main() 
// {
//     char first_str[10], second_str[10], third_str[10];
//     int first, second, third;

//     fgets(first_str, sizeof(first_str), stdin);
//     first = atoi(first_str);
//     fgets(second_str, sizeof(second_str), stdin);
//     second = atoi(second_str);
//     fgets(third_str, sizeof(third_str), stdin);
//     third = atoi(third_str);

//     if  (first <= 0 || second <= 0 || third <= 0 || first + second <= third || first + third <= second || second + third <= first) {
//         printf("Invalid");
//     } else if (first == second && second == third) {
//         printf("equilateral");
//     } else if (first == second && second != third || second == third && first != second || first == third && first != second) {
//         printf("isosceles");
//     } else if (first != second && second != third) {
//         printf("scalene");
//     }
//     return 0;
// }


//#character type
// #include <stdio.h>
// int main(void) {
//     char ch;

//     ch = getchar();

//     if (ch >= 'a' && ch <= 'z') {
//         printf("lower case\n");
//     } else if (ch >= 'A' && ch <= 'Z') {
//         printf("upper case\n");
//     } else if (ch >= '0' && ch <= '9') {
//         printf("digit\n");
//     } else {
//         printf("others\n");
//     }

//     return 0;
// }


//#บอกทิศ
// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//   char x_str[5], y_str[5];

//   // Enter the x coordinate
//   fgets(x_str, 5, stdin);
//   // Enter the y coordinate
//   fgets(y_str, 5, stdin);

//   int x = atoi(x_str);
//   int y = atoi(y_str);
//     if (x == 0 && y== 0) {
//         printf("Center");
//     } else if (x == 0 && y > 0) {
//         printf("North");
//     } else if (x == 0 && y < 0) {
//         printf("South");
//     } else if (x > 0 && y == 0) {
//         printf("East");
//     } else if (x < 0 && y == 0) {
//         printf("West");
//     } else if (x > 0 && y > 0) {
//         printf("North-east");
//     } else if (x < 0 && y > 0) {
//         printf("North-west");
//     } else if (x > 0 && y < 0) {
//         printf("South-east");
//     } else  {
//         printf("South-west");
//     }

//    return 0;
// }


//#pizza
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main() {
    char size_str[10], pep_str[10], cheese_str[10], mush_str[10];
    int size, pep, cheese, mush;
    double diameter = 0.0, area, fixedcost = 5.0, basecost = 2.0, extracost = 0.0, cost;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, sizeof(size_str), stdin);
    size = atoi(size_str);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pep_str, sizeof(pep_str), stdin);
    pep = atoi(pep_str);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese_str, sizeof(cheese_str), stdin);
    cheese = atoi(cheese_str);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mush_str, sizeof(mush_str), stdin);
    mush = atoi(mush_str);

    if (size == 1) {
        diameter = 10.0;
    } else if (size == 2) {
        diameter = 16.0;
    } else if (size == 3) {
        diameter = 20.0;
    }

    if (pep == 1) {
        extracost += 0.5;
    }
    if (cheese == 1) {
        extracost += 0.25;
    }
    if (mush == 1) {
        extracost += 0.30;
    }

    area = M_PI * diameter * diameter / 4.0;
    cost = 1.5 * (fixedcost + (basecost * area) + (extracost * area));

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", cost);
    printf("Thank you.\n");

    return 0;
}