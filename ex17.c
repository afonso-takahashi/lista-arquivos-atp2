#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int main()
{
    FILE *arq;
    int soma = 0;
    char *palavra;

    palavra = calloc(MAX, sizeof(char));
    arq = fopen("exemplo.txt", "r");

    if(arq == NULL)
    {
        printf("ARQUIVO NAO ENCONTRADO OU NAO EXISTE\n");
        return 1;
    }
    else
    {
        while(fscanf(arq, "%s", palavra) != EOF)
        {
            soma += atoi(palavra);
        }

        printf("A SOMA DOS NUMEROS EH: %d", soma);

        free(palavra);
        fclose(arq);
        return 0;
    }

}
