#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_C 50

int main()
{
    FILE *arq;
    int i = 0;
    char *palavra, nova[MAX_C];
    size_t lidos;

    palavra = calloc(MAX_C, sizeof(char));

    arq = fopen("palavra.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }
    else
    {
        while((lidos = fread(palavra, sizeof(char), MAX_C, arq)) > 0)
        {
            palavra[lidos] = '\0';
            printf("%s", palavra);
        }
        rewind(arq);
        printf("ESCOLHA A PALAVRA QUE SERA CONTADA: ");
        fgets(nova, MAX_C, stdin);

        while((lidos = fread(palavra, sizeof(char), MAX_C, arq)) > 0)
        {
            if(strcmp(palavra, nova) == 0)
            {
                i++;
            }
        }

        if(i > 0)
        {
            printf("A Palavra %s apareceu %d vezes\n", nova,i);
        }
        else
        {
            printf("A PALAVRA ESCOLHIDA NAO ESTA LISTADA\n");
        }

        free(palavra);
        fclose(arq);
        return 0;
    }
}
