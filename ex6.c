#include <stdio.h>

int main()
{
    FILE *arq;
    char cr;

    arq = fopen("exemplo.txt", "r");
    if(arq == NULL)
    {
        printf("O ARQUIVO NAO EXISTE OU NAO FOI ENCONTRADO!\n");
        return 1;
    }
    else
    {
        while(fscanf(arq, "%c", &cr) != EOF)
        {
            if(cr == '$')
            {
                printf("CARACTERE: %c\nENCONTRADO!!\n", cr);
            }
        }

        fclose(arq);
        return 0;
    }
}
