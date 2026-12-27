#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define MIN 50

int main()
{
    FILE *ori, *p1, *p2;
    char *palavra;
    size_t lidos, i = 0, resto, falta;

    palavra = calloc(MAX, sizeof(char));

    ori = fopen("exbinario.bin", "rb");

    if(ori == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    p1 = fopen("peq1.bin", "w+b");
    p2 = fopen("peq2.bin", "w+b");
    if(p1 == NULL || p2 == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    printf("CONTEUDO ORIGINAL\n");
    while((lidos = fread(palavra, sizeof(char), MAX, ori)) > 0)
    {
        printf("%s", palavra);
        i += lidos;
    }

    resto = i / 2;

    fseek(ori, 0, SEEK_SET);
    printf("\nCONTEUDO DIVIDIDO - 1\n");

    if(resto < MAX)
    {
        falta = resto;
    }
    else
    {
        falta = MAX;
    }
    while(resto > 0 && (lidos = fread(palavra, sizeof(char), falta, ori)) > 0)
    {
        fwrite(palavra, sizeof(char), lidos ,p1);
        printf("%s", palavra);
        resto -= lidos;
    }


    printf("\nCONTEUDO DIVIDIDO - 2\n");
    while((lidos = fread(palavra, sizeof(char), falta, ori)) > 0)
    {
        fwrite(palavra, sizeof(char), lidos, p2);
        printf("%s", palavra);
    }


    fclose(ori);
    fclose(p1);
    fclose(p2);
    free(palavra);
    return 0;
}
