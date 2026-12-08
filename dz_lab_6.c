#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h> 
int main() {
    setlocale(LC_ALL, "RUS");

    double a, b, c;

    
    printf("¬ведите три вещественных числа через пробел: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    printf("„исла, принадлежащие интервалу (-1, 1): ");

    if (a > -1.0 && a < 1.0) {
        printf("%g ", a);
    }

    if (b > -1.0 && b < 1.0) {
        printf("%g ", b);
    }

    if (c > -1.0 && c < 1.0) {
        printf("%g ", c);
    }

    printf("\n"); 

    return 0;
}