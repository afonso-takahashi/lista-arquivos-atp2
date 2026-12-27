#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

int main()
{
    FILE *arq;
    char *registro;

    registro = calloc(MAX, sizeof(char));
    arq = fopen("exbinario.bin", "ab");

    if(arq == NULL)
    {
        printf("O ARQUIVO NAO EXISTE OU NAO FOI ENCONTRADO!\n");
        free(registro);
        return 1;
    }
    else
    {
        printf("DIGITE O NOVO REGISTRO: \n");
        fgets(registro, MAX, stdin);
        fwrite(registro, MAX, sizeof(char), arq);

        free(registro);
        fclose(arq);
        return 0;
    }

}
