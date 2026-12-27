#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int main()
{
    FILE *ori, *cop;
    char *escrita;
    size_t qtd_bytes;

    ori = fopen("exbinario.bin", "rb");
    cop = fopen("uou.bin", "wb");

    escrita = calloc(MAX, sizeof(char));

    if(ori == NULL || cop == NULL)
    {
        printf("ARQUIVO DE ORIGEM NAO EXISTE!\n");
        return 1;
    }
    else
    {
        while((qtd_bytes = fread(escrita, sizeof(char), MAX, ori)) > 0)
        {
            fwrite(escrita, sizeof(char), qtd_bytes, cop);
        }

        free(escrita);
        fclose(ori);
        fclose(cop);
        return 0;
    }
}
