#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *arq;
    char *verifica;
    int cont = 0;

    arq = fopen("copia.txt", "r");
    verifica = calloc(50, sizeof(char));

    if(arq == NULL)
    {
        printf("O ARQUIVO NAO EXISTE OU NAO FOI ENCONTRADO!\n");
        return 1;
    }
    else
    {
        if(getc(arq) == EOF)
        {
            printf("O Arquivo Esta Vazio\n");
        }

        else
        {
            printf("O Arquivo Nao Esta Vazio\n");
        }

        free(verifica);
        fclose(arq);
        return 0;
    }

}
