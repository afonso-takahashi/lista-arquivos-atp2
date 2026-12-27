#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int main()
{
    FILE *arq;
    char *registro;
    int cont = 0;

    registro = calloc(MAX, sizeof(char));
    arq = fopen("uou.bin", "a+b");

    if(arq == NULL)
    {
        printf("OCORREU ERRO AO PROCURAR O ARQUIVO!!\n");
        return 1;
    }
    else
    {

        printf("Faca Um Registro: ");
        scanf("%49s", registro);
        fwrite(registro, sizeof(char), MAX, arq);

        printf("REGISTRO FEITO COM SUCESSO!\n");

        rewind(arq);

        while(fread(registro, sizeof(char), MAX, arq) == MAX)
        {
            cont++;
        }

        printf("O Numero de Registros Feitos eh: %d", cont);

        free(registro);
        fclose(arq);
        return 0;
    }

}
