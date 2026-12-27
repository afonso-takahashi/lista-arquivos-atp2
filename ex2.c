#include <stdio.h>

int main()
{
    FILE *arq;
    char palavra[50];

    arq = fopen("exemplo.txt", "r");

    if(arq == NULL)
    {
        printf("Arquivo Nao Encontrado!");
        return 1;
    }

    else
    {
        while(fscanf(arq, "%s", palavra) != EOF)
        {
            printf("%s\n", palavra);
        }

        fclose(arq);
        return 0;
    }

}
