#include <stdio.h>
#include <string.h>

int main()
{
    int x;

    x = 100;

    printf("%d\n", x);

    int idade;
    double salario;
    double altura;
   // char genero;
    char nome[50];

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    printf("Digite o salario: ");
    scanf("%lf", &salario);

    printf("Digite sua altura: ");
    scanf("%lf", &altura);

    printf("Digite seu nome: ");
    scanf("%s", nome); // "scanf" apenas textos sem espaços

    printf("Idade = %d\n", idade);
    printf("Salario = %.2lf\n", salario);
    printf("Altura = %.2lf\n", altura);
    printf("Nome = %s\n", nome);
    printf("O funcionario %s, altura %.2lf, ganha %.2lf reais e tem %d anos.", nome, altura, salario, idade);

    return 0;
}
