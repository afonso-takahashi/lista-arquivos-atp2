#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXC 80
#define LM 8

typedef struct aluno
{
    char nome[MAXC];
    int ra;
} Aluno;

void quick_sort(Aluno lista[], int ini, int fim);
int particionar(Aluno lista[], int ini, int fim);
void troca(Aluno *n1, Aluno *n2);

int main()
{
    FILE *arq;
    Aluno alunos[LM];
    int i;

    arq = fopen("alunos.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    /*for(i = 0; i < LM; i++)
    {
        printf("DIGITE O NOME: ");
        fgets(alunos[i].nome, MAXC, stdin);
        alunos[i].nome[strcspn(alunos[i].nome, "\n")] = '\0';
        printf("DIGITE O RA: ");
        scanf("%d", &alunos[i].ra);
        getchar();
    }
    fwrite(alunos, sizeof(Aluno), LM, arq);*/
    fread(alunos, sizeof(Aluno), LM, arq);
    quick_sort(alunos, 0, LM - 1);

    printf("ORDENADO: POR NOME\n");
    for(i = 0; i < LM; i++)
    {
        printf("NOME: %s\n", alunos[i].nome);
        printf("RA: %d\n", alunos[i].ra);
    }

    fclose(arq);
    return 0;
}

void quick_sort(Aluno lista[], int ini, int fim)
{
    int pos;
    if(ini < fim)
    {
        pos = particionar(lista, ini, fim);

        quick_sort(lista, ini, pos - 1);
        quick_sort(lista, pos, fim);
    }
}

int particionar(Aluno lista[], int ini, int fim)
{
    char pivo[MAXC];

    strcpy(pivo, lista[fim].nome);

    while(ini < fim)
    {
        while(ini < fim && strcmp(lista[ini].nome, pivo) <= 0)
        {
            ini++;
        }
        while(fim > ini && strcmp(lista[fim].nome, pivo) > 0)
        {
            fim--;
        }
        troca(&lista[ini], &lista[fim]);
    }

    return ini;
}

void troca(Aluno *n1, Aluno *n2)
{
    Aluno aux;
    aux = *n1;
    *n1 = *n2;
    *n2 = aux;
}
