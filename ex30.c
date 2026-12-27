#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct aluno
{
    char nome[MAX];
    int idade;
    int ra;
} Aluno;

int main()
{
    FILE *arq;
    Aluno alunos[5];
    int i;

    arq = fopen("alunos.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }
/*
    printf("---- CADASTRE OS ALUNOS ----\n");
    for(i = 0; i < 5; i++)
    {
        printf("ALUNO - %d\n", i+1);
        printf("NOME: ");
        fgets(alunos[i].nome, MAX, stdin);
        printf("IDADE: ");
        scanf("%d", &alunos[i].idade);
        printf("RA: ");
        scanf("%d", &alunos[i].ra);
        getchar();
    }

    fwrite(alunos, sizeof(Aluno), 5, arq);

    rewind(arq);
*/
    fread(alunos, sizeof(Aluno), 5, arq);

    for(i = 0; i < 5; i++)
    {
        printf("ALUNO %d\n", i+1);
        printf("NOME: %s\n", alunos[i].nome);
        printf("IDADE: %d\n", alunos[i].idade);
        printf("RA: %d\n", alunos[i].ra);
    }

    fclose(arq);
    return 0;
}
