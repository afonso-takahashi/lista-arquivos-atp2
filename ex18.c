#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int main()
{
    FILE *arq;
    int maior, menor, n;

    arq = fopen("exemplo.txt", "r");

    if(arq == NULL)
    {
        printf("ARQUIVO NAO ENCONTRADO!\n");
        return 1;
    }
    else
    {

        if (fscanf(arq, "%d", &n) != 1)
        {
            printf("O arquivo esta vazio ou nao comeca com um numero valido!\n");
            fclose(arq);
            return 1;
        }
        menor = n;
        maior = n;

        while(fscanf(arq, "%d", &n) == 1)
        {
            if(maior < n)
            {
                maior = n;
            }
            if(menor > n)
            {
                menor = n;
            }
        }

        printf("O MENOR NUMERO EH: %d\n", menor);
        printf("O MAIOR NUMERO EH: %d\n", maior);

        fclose(arq);
        return 0;
    }
}
