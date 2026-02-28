#include <stdio.h>
#include <string.h>
void limpar_entrada()
{
    char c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

int main()
{

    int idade;
    char nome[50];

    printf("Digite a idade 1: ");
    scanf("%d", &idade);

    limpar_entrada();

    printf("Digite o nome 1: ");
    fgets(nome, 50, stdin);

    int idade2;
    char nome2[50];

    printf("Digite a idade 2: ");
    scanf("%d", &idade2);

    limpar_entrada();

    printf("Digite o nome 2: ");
    fgets(nome2, 50, stdin);

    printf("Nome 1 = %s\n", nome);
    printf("Idade 1 = %d\n", idade);
    printf("Nome 2 = %s\n", nome2);
    printf("Idade 2 = %d\n", idade2);

    return 0;
}