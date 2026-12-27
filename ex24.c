#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int main()
{
    FILE *arq;
    size_t qtd;
    char *palavra;
    int pos, i = 0;

    arq = fopen("exbinario.bin", "rb");
    palavra = calloc(MAX + 1, sizeof(char));

    if(arq == NULL)
    {
        perror("ERRO: ");
        free(palavra);
        return 1;
    }

    while((qtd = fread(palavra, sizeof(char), MAX, arq)) > 0)
    {
        printf("CARACTERE: %s", palavra);
        i++;
    }

    printf("Digite uma posicao: ");
    scanf("%d", &pos);

    if(i >= pos && i >= 0)
    {
        if(fseek(arq,  pos * MAX, SEEK_SET) == 0)
        {
            fread(palavra, sizeof(char), MAX, arq);
            printf("ACHOU: %s", palavra);
        }
    }
    else
    {
        printf("A Posicao Eh Invalida!\n");
    }

    free(palavra);
    fclose(arq);
    return 0;
}
