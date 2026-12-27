#include <stdio.h>

int main()
{
    FILE *ori1, *ori2, *dest;
    char caractere;

    ori1 = fopen("exemplo.txt", "r");
    ori2 = fopen("copia.txt", "r");
    dest = fopen("cop2.txt", "w");

    if((ori1 == NULL || ori2 == NULL) || dest == NULL)
    {
        printf("Algum Arquivo Nao Foi Encontrado!\n");
        return 1;
    }
    else
    {
        while(fscanf(ori2, "%c", &caractere) != EOF)
        {
            fprintf(dest, "%c",caractere);
        }

        while(fscanf(ori1, "%c", &caractere) != EOF)
        {
            fprintf(dest, "%c",caractere);
        }

        fclose(ori1);
        fclose(ori2);
        fclose(dest);
        return 1;
    }
}
