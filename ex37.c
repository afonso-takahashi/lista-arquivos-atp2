#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXC 50

typedef struct contato
{
    char nome[MAXC];
    int tel;
} Contato;

void excluir(Contato ctt, FILE *arq);
void buscar(Contato ctt, FILE *arq);
void adicionar(Contato ctt, FILE *arq);

int main()
{
    Contato ctt;
    FILE *arq;
    int esc;

    printf("QUAL FUNCAO DESEJA FAZER: ");
    printf("ADCIONAR [1]\n");
    printf("BUSCAR [2]\n");
    printf("EXCLUIR [3]\n");
    scanf("%d", &esc);
    while(getchar() != '\n');

    if(esc == 1)
        adicionar(ctt, arq);
    else if(esc == 2)
        buscar(ctt, arq);
    else if(esc == 3)
        excluir(ctt, arq);

    else
        printf("NENHUMA ESCOLHA VALIDA!\n");

    return 0;
}

void adicionar(Contato ctt, FILE *arq)
{
    arq = fopen("contato.txt", "a");

    printf("NOME: ");
    fgets(ctt.nome, MAXC, stdin);
    printf("TELEFONE: ");
    scanf("%d", &ctt.tel);

    fprintf(arq, "NOME: %s\nTELEFONE: %d\n", ctt.nome, ctt.tel);
    fclose(arq);
}

void excluir(Contato ctt, FILE *arq)
{
    FILE *temp;
    char nome[MAXC];
    int flag = 0;

    arq = fopen("contato.txt", "r");
    temp = fopen("temp.txt", "w");

    if(arq == NULL || temp == NULL)
    {
        perror("ERRO: ");
        return;
    }

    printf("DIGITE QUAL NOME DESEJA EXCLUIR: ");
    fgets(nome, MAXC, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    while(fscanf(arq, "NOME: %s\nTELEFONE: %d\n", ctt.nome, &ctt.tel) != EOF)
    {
        if(strcmp(nome, ctt.nome) == 0)
        {
            flag = 1;
        }
        else
        {
            fprintf(temp, "NOME: %s\nTELEFONE: %d\n", ctt.nome, ctt.tel);
        }
    }

    fclose(arq);
    fclose(temp);

    remove("contato.txt");
    rename("temp.txt", "contato.txt");

    if(flag == 1)
        printf("CONTATO EXCLUIDO COM SUCESSO!\n");
    else
        printf("NOME NAO ENCONTRADO!\n");
}

void buscar(Contato ctt, FILE *arq)
{
    arq = fopen("contato.txt", "r");
    char nome[MAXC];

    printf("DIGITE QUAL NOME DESEJA PROCURAR: ");
    fgets(nome, MAXC, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    while(fscanf(arq, "NOME: %s \nTELEFONE: %d\n", ctt.nome, &ctt.tel) != EOF)
    {
        if(strcmp(nome, ctt.nome) == 0)
        {
            printf("NOME: %s \nTELEFONE: %d", ctt.nome, ctt.tel);
            fclose(arq);
            return;
        }
    }
   fclose(arq);
   printf("NOME NAO ENCONTRADO!\n");
}
