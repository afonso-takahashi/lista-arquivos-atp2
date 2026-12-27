#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//vou fazer um crud
void renomear(const char *nomeArquivo);
void adicionar();
void deletar(const char *nomeArquivo);
void ler(const char *nomeArquivo);

int main()
{
    int esc;
    char nomeAtual[30] = "contato.txt";

    printf("O QUE DESEJA FAZER?\n");
    printf("RENOMEAR ARQUIVO [1]\n");
    printf("ADICIONAR ARQUIVO [2]\n");
    printf("DELETAR ARQUIVO [3]\n");
    printf("LER ARQUIVO [4]\n");
    scanf("%d", &esc);

    if(esc == 1)
    {
        renomear(nomeAtual);
        return 0;
    }
    else if(esc == 2)
        adicionar();
    else if(esc == 3)
        deletar(nomeAtual);
    else if(esc == 4)
        ler(nomeAtual);
    else
        printf("ESCOLHA INVALIDA\n");

    return 0;
}

void renomear(const char *nomeArquivo)
{
    char novo[30];
    printf("DIGITE O NOVO NOME DO ARQUIVO (.txt): ");
    fgets(novo, 30, stdin);
    novo[strcspn(novo, "\n")] = '\0';

    if(rename(nomeArquivo,novo) == 0)
    {
        printf("NOVO NOME: %s", novo);
    }
    else
    {
        printf("ERRO AO RENOMEAR\n");
        return;
    }
}

void adicionar()
{
    FILE *arq;
    char conteudo[50];

    arq = fopen("novo.txt", "a");
    fgets(conteudo, 50, stdin);

    fprintf(arq, "%s", conteudo);

    printf("ARQUIVO COM CONTEUDO ADICIONADO COM SUCESSO!!!!!!");
    fclose(arq);
}

void deletar(const char *nomeArquivo)
{
    if(remove(nomeArquivo) == 0)
    {
        printf("ARQUIVO DELETADO\n");
    }
    else
    {
        printf("O ARQUIVO NAO EXISTEEEE");
    }
}

void ler(const char *nomeArquivo)
{
    FILE *arq;
    arq = fopen(nomeArquivo, "r");
    char texto[50];

    if(arq == NULL)
    {
        perror("ERRO: ");
        return;
    }

    while(fscanf(arq, "%s", texto) != EOF)
    {
        printf("%s\n", texto);
    }

    fclose(arq);
}
