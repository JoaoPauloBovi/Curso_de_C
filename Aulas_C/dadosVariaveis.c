#include <stdio.h>
#include <string.h>

int main()
{

    int x;

    x = 100;

    printf("%d\n", x);

    int idade = 30;
    double salario = 5800.5;
    double altura = 1.87;
    char genero = 'M';
    char nome[50] = "Joao";

    printf("Idade = %d\n", idade);
    printf("Salario = %.2lf\n", salario);
    printf("Altura = %.2lf\n", altura);
    printf("Genero = %c\n", genero);
    printf("Nome = %s\n", nome);
    printf("O funcionario %s, genero %c, altura %.2lf, ganha %.2lf reais e tem %d anos.", nome, genero, altura, salario, idade);

    return 0;
}