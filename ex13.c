#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define QT 20

void quick_sort(int vet[], int ini, int fim);
int particionar(int vet[], int ini, int fim);
void trocar(int *n1, int *n2);

int main()
{
    FILE *arq;
    int numero[QT];

    //srand(time(NULL));

    arq = fopen("numeros.bin", "rb");
    if(arq == NULL){
        perror("ERRO: ");
        return 1;
    }

    fread(numero, sizeof(int), 20, arq);
    /*for(int i = 0; i < 20; i++)
    {
        numero[i] = rand() % 50;
    }

    fwrite(numero, sizeof(int), 20, arq);*/
    quick_sort(numero, 0, QT -1);
    for(int i = 0; i < 20; i++)
    {
        printf("POSICAO %d: %d\n", i+1, numero[i]);
    }

    fclose(arq);
    return 0;
}


void quick_sort(int vet[], int ini, int fim)
{
    int pos;

    if(ini < fim)
    {
        pos = particionar(vet, ini, fim);

        quick_sort(vet, ini, pos - 1);
        quick_sort(vet, pos, fim);
    }
}

int particionar(int vet[], int ini, int fim)
{
    int pivo;

    pivo = vet[fim];

    while(ini < fim)
    {
        while(ini < fim && vet[ini] <= pivo)
        {
            ini++;
        }
        while(ini < fim && vet[fim] > pivo)
        {
            fim--;
        }
        trocar(&vet[ini], &vet[fim]);
    }
    return ini;
}

void trocar(int *n1, int *n2)
{
    int aux;
    aux = *n1;
    *n1 = *n2;
    *n2 = aux;
}
