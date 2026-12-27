#include <stdio.h>

int main()
{
    FILE *arq;
    int cont = 0;
    char verificador;

    arq = fopen("exemplo.txt", "r");

    if(arq == NULL)
    {
        printf("Arquivo Nao Encontrado/Nao Existe!\n");
        return 1;
    }

    else
    {
        while(fscanf(arq, "%c", &verificador) != EOF)
        {
            if(verificador == '\n')
            {
                cont++;
            }
        }

        printf("Existem %d Linhas Nesse Arquivo\n", cont);

        fclose(arq);
        return 0;
    }
}
