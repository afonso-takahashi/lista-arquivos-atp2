#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

void descrip(FILE *arq, int crip);

int main()
{
    FILE *arq;
    char texto[MAX], caractere;
    int crip = 5, i = 0;

    arq = fopen("criptografado.txt", "w+");

    if(arq == NULL)
    {
        perror("ERRO: ");
        return 1;
    }

    printf("DIGITE O TEXTO A SER CRIPTOGRAFADO: ");
    fgets(texto, MAX, stdin);

    while(texto[i] != '\0')
    {
        texto[i] = texto[i] + crip;
        fprintf(arq, "%c", texto[i]);
        i++;
    }
    i = 0;
    rewind(arq);
    while((caractere = fgetc(arq)) != EOF)
    {
        printf("%c", texto[i]);
        i++;
    }
    rewind(arq);
    printf("\n");
    descrip(arq, crip);

    fclose(arq);
    return 0;
}

void descrip(FILE *arq, int crip)
{
    int i = 0;
    char texto[MAX], carac;

    while((texto[i] = fgetc(arq)) != EOF)
    {
        printf("%c", texto[i] - crip);
        i++;
    }

}
