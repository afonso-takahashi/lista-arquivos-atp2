#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *arq;
    float val, med = 0;
    int i = 0;

    arq = fopen("med_valores.bin", "a+b");

    if(arq == NULL)
       {
           perror("ERRO AO ABRIR O ARQUIVO: ");
           return 1;
       }
    else
    {
        printf("Digite Um Valor Para Salvar: ");
        scanf("%f", &val);

        fwrite(&val, sizeof(float), 1, arq);
        printf("\nValor %.2f Salvo!\n", val);

        rewind(arq);
        while(fread(&val, sizeof(float), 1, arq) > 0)
        {
            med += val;
            i++;
        }
        med = med / i;

        rewind(arq);

        while(fread(&val, sizeof(float), 1, arq) > 0)
        {
            printf("%.2f\n", val);
        }

        printf("A media dos Valores Salvos Eh: %.2f\n", med);

        fclose(arq);
        return 0;
    }
}
