#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    int k;

    k = getchar();

    if (k >= 'a' && k <= 'z')
    {
        printf("lower case\n");
    }
    else if (k >= 'A' && k <= 'Z')
    {
        printf("upper case\n");
    }
    else if (k >= '0' && k <= '9')
    {
        printf("digit\n");
    }
    else
    {
        printf("others\n");
    }

    return 0;
}

