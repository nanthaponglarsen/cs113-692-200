#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char s[100];
    float x, t;

    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 1;
    }
    x = atof(s);

    if (x == 0) {
        x = 0;
    }

    if (x < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
    } else {
        if (x <= 300000) {
            t = x * 0.05;
        } else {
            t = 15000 + (x - 300000) * 0.10;
        }
        printf("%.2f\n", t);
    }

    return 0;
}