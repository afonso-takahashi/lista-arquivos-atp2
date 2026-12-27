#include<stdio.h>

int main()
{
    FILE *arq;
    int num, verifica;

    arq = fopen("inteiros.bin", "rb");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }
    else
    {
        /*printf("Digite Um Valor Inteiro: ");
        scanf("%d", &num);

        fwrite(&num, sizeof(int), 1, arq);

        rewind(arq);*/
        while(fread(&num, sizeof(int), 1, arq) > 0)
        {
            printf("NUMERO: %d\n", num);
        }

        printf("VERIFIQUE A EXISTENCIA DO NUMERO: ");
        scanf("%d", &verifica);
        rewind(arq);

        while(fread(&num, sizeof(int), 1, arq) > 0)
        {
            if(num == verifica)
            {
                printf("O NUMERO EXISTE!\n");
                fclose(arq);
                return 0;
            }
        }

        printf("O NUMERO NAO EXISTE\n");
        fclose(arq);
        return 0;
    }

}
