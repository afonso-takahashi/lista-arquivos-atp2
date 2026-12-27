#include <stdio.h>
#include <string.h>

int main()
{
    FILE *arq;
    size_t lidos = 0;
    char palavra[50], deletada[50];
    int i = 0, flag = 1;

    arq = fopen("busca.bin", "r+b");

    if(arq == NULL)
       {
           perror("ERRO: ");
           return 1;
       }

    printf("Digite a Palavra que Sera Deletada: ");
    fgets(deletada, 50, stdin);

    while((lidos = fread(palavra, sizeof(palavra), 1, arq)) > 0)
    {
        if(strcmp(deletada, palavra) == 0)
        {
            flag = 0;
            break;
        }
        i++;
    }

    if(flag == 0)
    {
        fseek(arq, -(long)sizeof(palavra), SEEK_CUR);
        palavra[0] = '\0';
        fwrite(palavra, sizeof(palavra), 1, arq);
    }
    else
    {
        printf("A PALAVRA NAO EXISTE\n");
    }

    fclose(arq);
    return 0;
}
