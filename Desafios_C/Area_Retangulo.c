#include <stdio.h>
#include <math.h>

int main()
{

    double base, altura, retangulo, area, perimetro, diagonal;

    printf("Base do retangulo: ");
    scanf("%lf", &base);

    printf("Altura do retangulo: ");
    scanf("%lf", &altura);

    area = base * altura;
    perimetro = 2 * (base + altura);
    diagonal = sqrt(pow(base, 2.0) + pow(altura, 2.0));

    printf("Area: %.2lf, Perimetro: %.2lf, Diagonal: %.2lf", area, perimetro, diagonal);

    return 0;
}