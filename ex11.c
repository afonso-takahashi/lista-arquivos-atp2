#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *arq;
    char texto[50], escolha[50];
    size_t lidos = 0;
    int i = 0;

    arq = fopen("busca.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    printf("Digite uma palavra para procurar: ");
    fgets(escolha, 50, stdin);


    while((lidos = fread(texto, sizeof(texto), 1, arq)) > 0)
    {
        i++;
        if(strcmp(texto, escolha) == 0)
        {
            printf("Palavra %s encontrada na linha %d", escolha, i);
            fclose(arq);
            return 0;
        }
    }
    printf("PALAVRA NAO ENCONTRADA\n");

    fclose(arq);
    return 1;
}
