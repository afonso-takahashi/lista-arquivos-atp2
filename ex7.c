#include <stdio.h>
#include <string.h>

#define N 50

int main()
{
    int flag = 1;
    char nova[N], busca[N], palavra[N];
    long lido;
    FILE *arq;

    arq = fopen("textoo.txt", "r+");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    printf("PROCURE UMA PALAVRA E PARA SUBSTITUIR\n");
    fgets(busca, N, stdin);
    busca[strcspn(busca, "\n")] = '\0';

    printf("ESCREVA A NOVA PALAVRA: ");
    fgets(nova, N, stdin);
    nova[strcspn(nova, "\n")] = '\0';

    while(fscanf(arq, "%49s", palavra) == 1)
    {
        if(strcmp(busca, palavra) == 0)
        {
            lido = ftell(arq) - strlen(palavra);
            fseek(arq, lido, SEEK_SET);
            fputs(nova, arq);

            fseek(arq, 0, SEEK_CUR);

            flag = 0;
        }
    }

    if(flag ==1)
    {
        printf("PALAVRA NAO aENCONTRADA\n");
        fclose(arq);
        return 1;
    }
    else
        printf("PALAVRA SUBSTITUIDA!\n");
    fclose(arq);
    return 1;
}
