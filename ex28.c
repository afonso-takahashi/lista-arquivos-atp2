#include <stdio.h>
#include <zlib.h>
#include <stdlib.h>

int main()
{
    FILE *peq1;
    gzFile compr;
    size_t lidos;
    char texto[200];

    peq1 = fopen("peq1.bin", "rb");
    compr = gzopen("comprimido.gz", "wb9");

    if(peq1 == NULL || compr == NULL)
    {
        perror("ERRO AO ABRIR O ARQUIVO: ");
        return 1;
    }

    while((lidos = fread(texto, sizeof(char), 200, peq1)) > 0)
    {
        gzwrite(compr, texto, (unsigned int)lidos);
    }

    fclose(peq1);
    gzclose(compr);
    return 0;
}
