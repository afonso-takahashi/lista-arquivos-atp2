#include <stdio.h>

int main()
{
    FILE *arq;
    float val, num;
    fpos_t ptr;
    int flag = 0;

    arq = fopen("med_valores.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    while(fread(&val, sizeof(float), 1, arq) > 0)
    {
        printf("VALOR: %.2f\n", val);
    }
    rewind(arq);
    fgetpos(arq, &ptr);

    printf("Digite o Valor Que Deseja Encontrar a Posicao: ");
    scanf("%f", &val);

     while(fread(&num, sizeof(float), 1, arq) > 0)
    {
        if(num == val)
        {
            flag = 1;
            break;
        }
        fgetpos(arq, &ptr);

    }

    if(flag)
    {
        printf("O valor Esta Na Posicao em Bytes: %lld", ptr);
    }
    else
    {
        printf("Valor Nao Encontrado\n");
    }

    fclose(arq);
    return 0;
}
