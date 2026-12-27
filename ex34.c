#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define MAX_B 4096

int main()
{
    FILE *arq;
    uint32_t tabela[256];
    uint32_t crc, polinomio = 0xEDB88320;
    uint8_t *buffer, indice;
    size_t lidos, k;
    uint32_t i;
    int j;

    buffer = calloc(MAX_B, sizeof(uint8_t));
    arq = fopen("exbinario.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO AO ABRIR O ARQUIVO: ");
        free(buffer);
        return 1;
    }
    else
    {
        for(i = 0; i < 256; i++)
        {
            crc = i;
            for(j = 0; j < 8; j++)
            {
                if(crc & 1)
                {
                    crc = (crc >> 1) ^ polinomio;
                }
                else
                {
                    crc = crc >> 1;
                }
            }
            tabela[i] = crc;
        }

        crc = 0xFFFFFFFF;

        while((lidos = fread(buffer, sizeof(uint8_t), MAX_B, arq)) > 0)
        {
            for(k = 0; k < lidos; k++)
            {
                indice = (crc ^ buffer[k]) & 0xFF;
                crc = (crc >> 8) ^ tabela[indice];
            }
        }

        crc = crc ^ 0xFFFFFFFF;

        printf("O CRC32 DO ARQUIVO EH: 0x%08X\n", crc);

        free(buffer);
        fclose(arq);
        return 0;
    }
}
