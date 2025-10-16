
#include <stdio.h>
#include <math.h>
#include <locale.h> 
int main()

{
    setlocale(LC_CTYPE, "RUS");
    double step, x, y;


    printf("Функция: y = x^3 - 4x^2 + 2\n");
    printf("Введите шаг: ");
    scanf("%lf", &step);

    printf("\n---------------\n");
    printf("|  x   |  f(x) |\n");
    printf("---------------\n");

    for (x = 1.0; x <= 3.0; x += step) {
        y = pow(x, 3) - 4 * pow(x, 2) + 2;
        printf("| %4.2f | %6.2f |\n", x, y);
    }

    printf("---------------\n");

    return 0;
}