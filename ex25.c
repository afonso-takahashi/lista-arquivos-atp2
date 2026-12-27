#include <stdio.h>
#include <stdlib.h>

#define MAX 50

typedef struct pessoa
{
    char nome[MAX];
    int idade;
    float peso;
} Pessoa;

int main()
{
    FILE *arq;
    Pessoa pipoca;

    arq = fopen("struct.txt", "w");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    printf("DIGITE O NOME DE UMA PESSOA: ");
    fgets(pipoca.nome, MAX, stdin);
    printf("DIGITE A IDADE DA PESSOA: ");
    scanf("%d", &pipoca.idade);
    printf("DIGITE O PESO DA PESSOA: ");
    scanf("%f", &pipoca.peso);

    fprintf (arq, "NOME: %s", pipoca.nome);
    fprintf (arq, "IDADE: %d\n", pipoca.idade);
    fprintf (arq, "PESO: %.2fkg", pipoca.peso);

    return 0;
}
