#include <stdio.h>

#define MAX 50

int main()
{
    FILE *arq, *out;
    int pos = 0;
    char p1, p2;

    arq = fopen("comp1.txt", "r");
    out = fopen("comp2.txt", "r");

    if(arq == NULL || out == NULL)
    {
        perror("ERRO: ");
        return 1;
    }
    /*fgets(palavra, MAX, stdin);
    fprintf(arq, "%s", palavra);*/
    while((p1 = fgetc(arq)) != EOF && (p2 = fgetc(out)) != EOF)
    {
        pos++;
        if(p1 != p2)
        {
            printf("POSICAO: %d\n", pos);
            printf("ARQ 1: %c\n", p1);
            printf("ARQ 2: %c\n", p2);
            printf("---------------------\n");
        }
    }

    fclose(out);
    fclose(arq);
    return 0;
}
