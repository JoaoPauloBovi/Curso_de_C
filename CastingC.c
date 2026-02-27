#include <stdio.h>

int main()
{

    int x = 5;
    double y = 2 * x;

    printf("%d\n", x);
    printf("%.1lf\n", y);

    double b1, b2, h, area;
    b1 = 6.0;
    b2 = 8.0;
    h = 5.0;
    area = (b1 + b2) / 2.0 * h;
    printf("%.2lf\n", area);

    // divisao de numeros inteiros, arrendonda em numero inteiro
    int a, b, resultado;
    a = 5;
    b = 2;
    resultado = a / b;
    printf("%d\n", resultado);

    return 0;
    
}