#include <stdio.h>

int main()
{
    FILE *orig, *cop;
    char letra;

    orig = fopen("exemplo.txt", "r");
    cop = fopen("copia.txt", "w");

    if(orig == NULL || cop == NULL)
    {
        printf("UM OU MAIS ARQUIVOS NAO ENCONTRADOS!!\n");
        return 1;
    }

    else
    {
        while(fscanf(orig, "%c", &letra) != EOF)
        {
            fprintf(cop, "%c", letra);
        }

        fclose(orig);
        fclose(cop);
        return 0;
    }
}
