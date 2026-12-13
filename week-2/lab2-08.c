#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char b[10];
    int sz, p, c, m;
    double d = 0, ex = 0, ar, cs, pr;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(b, 10, stdin);
    sz = atoi(b);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(b, 10, stdin);
    p = atoi(b);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(b, 10, stdin);
    c = atoi(b);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(b, 10, stdin);
    m = atoi(b);

    if (sz == 1)
        d = 10;
    else if (sz == 2)
        d = 16;
    else if (sz == 3)
        d = 20;

    if (p == 1)
        ex += 0.5;
    if (c == 1)
        ex += 0.25;
    if (m == 1)
        ex += 0.30;

    ar = M_PI * (d * d) / 4.0;
    cs = 5.0 + (2.0 * ar) + (ex * ar);
    pr = 1.5 * cs;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", pr);
    printf("Thank you.\n");

    return 0;
}
