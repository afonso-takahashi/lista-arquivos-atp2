#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

int main()
{
    FILE *arq;
    char *registro;

    arq = fopen("exbinario.bin", "wb");
    registro = calloc(MAX, sizeof(char));

    if(arq == NULL)
    {
        printf("ARQUIVO NAO ENCONTRADO\n");
        return 1;
    }
    else
    {
        printf("DIGITE UM NOVO REGISTRO: ");
        fgets(registro, MAX, stdin);

        fwrite(registro, MAX, sizeof(char), arq);

        free(registro);
        fclose(arq);
        return 0;
    }
}
