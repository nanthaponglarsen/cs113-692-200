#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char buf1[20], buf2[20];
    int n, per = 0;
    double cost, pay;

    fgets(buf1, 20, stdin);
    fgets(buf2, 20, stdin);

    n = atoi(buf1);
    cost = atof(buf2);

    if (n >= 9)
    {
        per = 40;
        n = n - 9;
    }
    else if (n >= 6)
    {
        per = 30;
        n = n - 6;
    }
    else if (n >= 3)
    {
        per = 20;
        n = n - 3;
    }
    else if (n >= 2)
    {
        per = 15;
        n = n - 2;
    }
    else if (n >= 1)
    {
        per = 10;
        n = n - 1;
    }

    pay = cost * (100 - per) / 100.0;

    printf("You get %d percents discount.\n", per);
    printf("Total amount due is %.2f Baht.\n", pay);
    printf("And you have %d stickers left.\n", n);

    return 0;
}

