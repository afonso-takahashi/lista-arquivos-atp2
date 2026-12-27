#include <stdio.h>
#include <stdlib.h>

int busca_binaria(FILE *arq, int esc, int inicio, int fim);

int main()
{
    FILE *arq;
    size_t lidos = 0;
    int num, escolha, cont = 0;

    arq = fopen("numeros.bin", "rb");
    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    while((lidos = fread(&num, sizeof(int), 1, arq)) > 0)
    {
        printf("%d ", num);
        cont++;
    }
    rewind(arq);

    printf("\nESCOLHA UM NUMERO PARA PROCURAR: ");
    scanf("%d", &escolha);

    if(busca_binaria(arq, escolha, 0, cont - 1) == 0)
    {
        printf("NUMERO %d ENCONTRADO POR BUSCA BINARIA!!!!\n", escolha);
    }
    else
    {
        printf("O NUMERO NAO EXISTEEEE\n");
    }

    fclose(arq);
    return 0;
}

int busca_binaria(FILE *arq, int esc, int inicio, int fim)
{
    int meio, num;
    size_t lidos;

    if(inicio > fim)
    {
        return 1;
    }

    meio = (inicio + fim) / 2;

    fseek(arq, (meio * sizeof(int)), SEEK_SET);
    fread(&num, sizeof(int), 1, arq);
    if(num == esc)
    {
        return 0;
    }
    else if(esc < num)
    {
        return busca_binaria(arq, esc, inicio, meio - 1);
    }
    else
    {
        return busca_binaria(arq, esc, meio + 1, fim);
    }
}
