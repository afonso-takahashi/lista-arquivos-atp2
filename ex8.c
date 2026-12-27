#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int main()
{
    FILE *arq;
    char *palavra;

    palavra = calloc(MAX, sizeof(char));

    arq = fopen("exbinario.bin", "w+b"); //w+b cira o arquivo caso nao exista

    if(arq == NULL)
    {
        printf("ERRO AO ENCONTRAR O ARQUIVO!!\n");
        return 1;
    }
    else
    {
        printf("Digite Algo Para Ser Salvo no Arquivo Binario: ");
        scanf("%49s", palavra);
        fwrite(palavra, sizeof(char), MAX, arq);

        printf("%s Salvo Com Sucesso!!\n", palavra);

        free(palavra);
        fclose(arq);
        return 0;
    }

}
