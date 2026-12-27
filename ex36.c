#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    FILE *arq;
    int i = 0, j = 0;
    float med, soma = 0, val, maior, menor, diferenca = 0, desvio;

    arq = fopen("med_valores.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    while(fread(&val, sizeof(float), 1, arq) > 0)
    {
        if(i == 0)
        {
            maior = val;
            menor = val;
            i++;
        }
        soma += val;

        if(val > maior)
            maior = val;
        if(val < menor)
            menor = val;

        j++;
    }

    med = soma / j;
    printf("MEDIA: %.2f\n", med);
    printf("MENOR NUMERO: %.2f\n", menor);
    printf("MAIOR NUMERO: %.2f\n", maior);

    rewind(arq);
    while(fread(&val, sizeof(float), 1, arq) > 0)
    {
        diferenca += (val - med) * (val - med);
    }

    desvio = sqrt(diferenca / j);

    printf("O DESVIO EH DE: %.2f\n", desvio);

    fclose(arq);
    return 0;
}
