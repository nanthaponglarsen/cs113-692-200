#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char t1[20], t2[20], t3[20];
    int x, y, z;

    fgets(t1, 20, stdin);
    fgets(t2, 20, stdin);
    fgets(t3, 20, stdin);

    x = atoi(t1);
    y = atoi(t2);
    z = atoi(t3);

    if (x <= 0 || y <= 0 || z <= 0 || x + y <= z || x + z <= y || y + z <= x)
    {
        printf("invalid\n");
    }
    else if (x == y && y == z)
    {
        printf("equilateral\n");
    }
    else if (x == y || y == z || x == z)
    {
        printf("isosceles\n");
    }
    else
    {
        printf("scalene\n");
    }

    return 0;
}
