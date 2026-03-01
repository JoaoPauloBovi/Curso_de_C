#include <stdio.h>
#include <string.h>

int main()
{

    char nome[50], nome2[50];
    int idade, idade2, media;

    printf("Nome 1: ");
    fgets(nome, 50, stdin);

    printf("idade 1: ");
    scanf("%d", &idade);

    printf("Nome 2: ");
    fgets(nome2, 50, stdin);

    printf("idade 2: ");
    scanf("%d", &idade2);

    media = (idade + idade2) / 2;

    printf("A idade media de %s e %s e de: %d", nome, nome2, media);

    return 0;
}