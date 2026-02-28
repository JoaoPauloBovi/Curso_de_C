#include <stdio.h>

int main()
{

    double L, C, m2, area, preco;

    printf("Digite a largura do terreno: ");
    scanf("%lf", &L);

    printf("Digite o comprimento do terreno: ");
    scanf("%lf", &C);

    printf("Digite o valor do m2: ");
    scanf("%lf", &m2);

    area = L * C;
    preco = area * m2;

    printf("Area do terreno: %.2lf\n", area);
    printf("Preco do terreno: %.2lf\n", preco);

    return 0;
}